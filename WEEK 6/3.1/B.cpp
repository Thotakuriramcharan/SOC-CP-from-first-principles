#include<bits/stdc++.h>
using namespace std;
void printi(int n,int i){
    cout<< i <<"\n";
    if(n==1){
         return;
    }
    printi(n-1,i+1);
}
int main(){
    int n;
    cin>>n;
    printi(n,1);
}