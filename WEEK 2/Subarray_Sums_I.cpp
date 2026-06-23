#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    long long x;
    cin>>n>>x;
    vector<long long> a;
    for(int i=0;i<n;i++){
        int l;
        cin>>l;
        a.push_back(l);
    }
    long long sum=0;
    long long ans=0;
    int l=0;
    for(int r=0;r<n;r++){
        sum+=a[r];
        while(sum>x){
            sum-=a[l];
            l++;
        }
        if(sum==x){
            ans++;
        }
    }
    cout<< ans;
}