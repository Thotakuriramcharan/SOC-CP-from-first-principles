#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++){
        int l;
        cin>>l;
        v.push_back(l);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        cout<< v[i]<<" ";
    }
}