#include<bits/stdc++.h>
using namespace std;
int seq(int n,int i){
    if(n==1){
        return i;
    }
    if(n%2){
       return seq(3*n+1,i+1);
    }
    else return seq(n/2,i+1);
}
int main(){
    int n;
    cin>>n;
    cout<<seq(n,1)<<"\n";
}