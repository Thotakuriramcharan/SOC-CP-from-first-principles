#include<bits/stdc++.h>
using namespace std;
int main(){
    double a,b,c;
    char s,q;
    cin>>a>>s>>b>>q>>c;
    if(s=='+'){
        if(a+b==c){cout<<"Yes";}
        else{cout<<a+b;}
    }
    if(s=='-'){
        if(a-b==c){cout<<"Yes";}
        else{cout<<a-b;}
    }
    if(s=='*'){
        if(a*b==c){cout<<"Yes";}
        else{cout<<a*b;}
    }
}