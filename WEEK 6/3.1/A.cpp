#include<bits/stdc++.h>
using namespace std;
void printi(int n){
    cout<< "I love Recursion"<<"\n";
    if(n==1){
         return;
    }
    printi(n-1);
}
int main(){
    int n;
    cin>>n;
    printi(n);
}