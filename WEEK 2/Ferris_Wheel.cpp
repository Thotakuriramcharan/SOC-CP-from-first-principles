#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x;
    cin>>n>>x;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int currsum=0;
    int ans=0;
    int lo=0,hi=n-1;
    int g=0;
    while(lo<=hi){
        if(lo==hi){
            g++;
            break;
        }
        else if(a[lo]+a[hi]<=x){
               lo++;
               hi--;
        }
        else{
             hi--;
        }
        g++;
    }
    cout<<g;
}