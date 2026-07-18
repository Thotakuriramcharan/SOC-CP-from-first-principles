#include<bits/stdc++.h>
using namespace std;
void pb(int n){
    if(n==0) return;
    pb(n/2);
    cout<<n%2;
}
int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        pb(n);
        cout<<"\n";
    }
}