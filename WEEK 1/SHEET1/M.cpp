#include<bits/stdc++.h>
using namespace std;
int main(){
    char ch;
    cin>> ch;
    if(ch<65){cout<<"IS DIGIT";}
    else{
        cout<<"ALPHA"<<endl;
        if(ch>=65 && ch<90){
            cout<<"IS CAPITAL";
        }
        else{cout<<"IS SMALL";}
    }
}