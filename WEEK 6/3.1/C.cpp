#include<bits/stdc++.h>
using namespace std;
void printi(int n){
    if(n==1){
        cout<< 1;
         return;
    }
    cout<< n <<" ";
    
    printi(n-1);
}
int main(){
    int n;
    cin>>n;
    printi(n);
}