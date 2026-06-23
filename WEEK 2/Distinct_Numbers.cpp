#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    char a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=1;i<n;i++){
       char curr=a[i];
       int prev=i-1;
       while(prev>=0 && a[prev]<curr){
            swap(a[prev],a[prev+1]);
            prev--;
       }
    }
    for(int i=0;i<n;i++){
        cout<<a[i];
    }
}