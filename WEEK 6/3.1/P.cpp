#include<bits/stdc++.h>
using namespace std;
int log(long long N){
    if(N<2){
        return 0;
    }
    return 1+log(N/2);
}
int main(){
    long long N;
    cin>>N;
    cout<<log(N)<<"\n";
}