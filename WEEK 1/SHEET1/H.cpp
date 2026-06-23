#include<bits/stdc++.h>
using namespace std;
int main(){
    double a,b;
    cin>>a>>b;
    int f=(int)(a/b);
    int c=(int)(a/b)+1;
    if(a/b==1){c=1;}
    int r;
    if(a/b + 0.5 >= (int)(a/b)+1){
        r=c;
    }
    else r=f;
    cout<<"floor "<<a<<" / "<<b<<" = "<<f<<endl;
    cout<<"ceil "<<a<<" / "<<b<<" = "<<c<<endl;
    cout<<"round "<<a<<" / "<<b<<" = "<<r<<endl;
}