#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    map<int,int> mp;
    vector<int> v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        mp.insert({x,i+1});
    }
    int a=0;
    for(auto it=mp.begin();it!=mp.end();it++){
        v.push_back(it->second);
        a++;
    }
    sort(v.begin(),v.end());
    if(k<=a){
        cout<<"YES"<<endl;
        for(int i=0;i<k;i++){
            cout<<v[i]<<" ";
        }
    }
    else cout<<"NO";
}