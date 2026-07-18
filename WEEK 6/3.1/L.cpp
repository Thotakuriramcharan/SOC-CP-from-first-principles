#include<bits/stdc++.h>
using namespace std;
void add(vector<int> v,int i,long long a){
    if(i==v.size()){
        cout<<a<<"\n";
        return;
    }
    a+=v[i];
    add(v,i+1,a);
}
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    add(v,0,0);
}