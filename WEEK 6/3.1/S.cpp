#include<bits/stdc++.h>
using namespace std;
int avg(vector<int> v,int i,double a){
    if(i==v.size()) return a/i;
    return avg(v,i+1,a+v[i]);
}
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cout<<avg(v,0,0)<<"\n";
}