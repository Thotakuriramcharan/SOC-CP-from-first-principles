#include<bits/stdc++.h>
using namespace std;
long long mini(vector<int> v,int i,long long s1,long long s2,long long mi){
    if(i==v.size()){
       mi=min(mi,abs(s1-s2));
       return mi;
    }
    return min(mini(v,i+1,s1+v[i],s2,mi),mini(v,i+1,s1,s2+v[i],mi));
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cout<<mini(v,0,0,0,1e9)<<"\n";
}