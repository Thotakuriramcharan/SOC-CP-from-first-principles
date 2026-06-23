#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n);
    vector<long long> b(n,0);
    vector<vector<int>> v(q, vector<int>(2));
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    b[0]=a[0];
    for(int i=1;i<n;i++){
       b[i]=b[i-1]+a[i];
    }
    for(int i=0;i<q;i++){
       int l,r;
       cin >> l>>r;
       v[i][0]=l;
       v[i][1]=r;   
    }
    for(int i=0;i<q;i++){
        if(v[i][0]==1) cout<<b[v[i][1]-1]<<endl;
        else cout<<b[v[i][1]-1]-b[v[i][0]-2]<<endl;
    }
}