#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,t;
    cin>>n>>t;
    vector<int> a(n);
    int l=0,r=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int sum=0;
    int mak=0;
    while(r<n){
        if(sum+a[r]<=t){
            sum+=a[r];
            mak=max(mak,r-l+1);
            r++;
        }
        else{
            sum-=a[l];
            l++;
        }
    }
    cout<<mak<<"\n";
}