#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,d;
    cin>>n>>d;
    vector<pair<int,int>> v(n);
    for(int i=0;i<n;i++){
       cin>>v[i].first>>v[i].second;
    }
    sort(v.begin(), v.end());
    int l=0,r=0;
    long long sum=0;
    long long mak=0;
    while(r<n){
        sum+=v[r].second;
        while((v[r].first-d)>=v[l].first){
            sum-=v[l].second;
            l++;
        }
        mak=max(mak,sum);
        r++;
    }
    cout<<mak<<"\n";
}