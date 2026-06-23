#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int> a(n);
    set<int> st;
    for(int i=0;i<n;i++){
        cin>>a[i];
        st.insert(a[i]);
    }
    if( *st.begin()!=-m){cout<<-m;}
    else for(auto it = st.begin(); it !=st.end();it++){
         if(*it>*prev(it)+1){
            cout<<*prev(it)+1;
            break;
        }
    }
}