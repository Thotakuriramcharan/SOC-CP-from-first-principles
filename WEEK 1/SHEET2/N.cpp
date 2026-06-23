#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>> v;
    for(int i=0;i<n;i++){
        int l,r;
        cin>>l>>r;
       v.push_back({l,r});
    }
    sort(v.begin(),v.end());
    int l=v[0].first;
    int r=v[0].second;
    for(int i=0;i<n;i++){
       if(v[i].first<=r){
         r=max(r,v[i].second);
       }
       else{
        cout<<l<<" "<<r<<endl;
        l=v[i].first;
        r=v[i].second;
       }
    }
    cout<<l<<" "<<r<<endl;
}