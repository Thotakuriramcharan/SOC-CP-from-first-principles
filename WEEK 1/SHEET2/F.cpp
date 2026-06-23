#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    vector<long long> a(n);
    vector<vector<int>> m(q,vector<int>(3));
    vector<long long> d(n,0);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<q;i++){
        cin>>m[i][0]>>m[i][1]>>m[i][2];
        int l=m[i][0];
        int r=m[i][1];
        int val=m[i][2];
        d[l-1]+=val;
        if(r<n) d[r]-=val;
    }
    a[0]+=d[0];
    for(int i=1;i<n;i++){
        d[i]+=d[i-1];
        a[i]+=d[i];
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}