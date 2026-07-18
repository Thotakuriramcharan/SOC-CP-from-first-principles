#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int sum=0;
    int mi=0;
    int ms;
    for(int i=0;i<k;i++){
        sum+=v[i];
    }
    ms=sum;
    for(int i=0;i<n-k;i++){
        sum-=v[i];
        sum+=v[k+i];
        if(sum<ms){
            mi=i+1;
            ms=sum;
        }
    }
    cout<<mi+1;
}