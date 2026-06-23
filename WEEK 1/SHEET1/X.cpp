#include<bits/stdc++.h>
using namespace std;
long long intersection(long long &a,long long  &b,long long &c,long long &d){
    if(min(b,d)>=max(a,c)){
        cout<<max(a,c)<<" "<<min(b,d);
    }
    else{cout<<-1;}
}
int main(){
    long long a,b,c,d;
    cin>>a>>b>>c>>d;
    intersection(a,b,c,d);
}