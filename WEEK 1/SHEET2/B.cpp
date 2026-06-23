#include<bits/stdc++.h>
using namespace std;
int main(){
    map<char,int> m;
    string s;
    cin>>s;
    int n = s.size();
    for(int i=0;i<n;i++){
        m.insert({s[i],0});
        m[s[i]]++;
    }
    for(auto it=m.begin();it!=m.end();it++){
        cout<<it->first<<" "<<it->second<<endl;
    }
}