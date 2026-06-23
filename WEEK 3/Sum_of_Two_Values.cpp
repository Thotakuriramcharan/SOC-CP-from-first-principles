#include<bits/stdc++.h>
using namespace std;
int binary(vector<int> &v,int &n,int &k){
    int start=0;
    int end=n-1;
    int mid;
    while(start<=end){
        mid=start+(end-start)/2;
        if(v[mid]==k){
            return mid;
        }
        else if(v[mid]<k){
            start=mid+1;
        }
        else if(v[mid]>k){
            end=mid-1;
        }
    }
    return -1;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    multimap<int,int> mp;
    for(int i=0;i<n;i++){
        cin>>v[i];
        mp.insert({v[i],i+1});
    }
    bool ok=true;
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        int m=k-v[i];
        int l=binary(v,n,m);
     if(l!=-1 && l!=i ){  
        int r=mp.find(v[i])->second;
        auto it = mp.find(v[i]);
        mp.erase(it);  
        int c=mp.find(v[l])->second;
        if( r!=c) {
             cout<<min(r,c)<<" "<<max(r,c);
            ok=false;
            break;
        }}
    }
    if(ok){
        cout<<"IMPOSSIBLE";
    }
}