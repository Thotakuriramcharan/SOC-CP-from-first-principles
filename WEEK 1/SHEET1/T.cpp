#include<bits/stdc++.h>
using namespace std;
int main(){
    multiset<int> s;
    int x,y,z;
    for(int i=0;i<3;i++){
        int a;
        cin>>a;
        if(i==0){x=a;}
        if(i==1){y=a;}
        if(i==2){z=a;}
        s.insert(a);
    }  
    for(auto value : s){ cout<< value <<endl;} 
    cout<<""<<endl;
    cout<<x<<endl;
    cout<<y<<endl;
    cout<<z<<endl;
}