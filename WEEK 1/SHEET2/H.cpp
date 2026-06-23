#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int m=s.size();
    multimap<char,int> st;
    vector<int> a(m,0);
    int count =0;
    for(int i=0;i<m;i++){
        st.insert({s[i],0});
        if(s[i]=='a'){
            count++;
        }
        a[i]=count;
    }
    int n;
    cin>> n;
    vector<vector<int>> q(n, vector<int>(2));
    for(int i=0;i<n;i++){
        cin>>q[i][0]>>q[i][1];
    }

    for(int i=0;i<n;i++){
        if(q[i][0]==1){
            cout<<a[q[i][1]-1]<<endl;;
        }
        else cout<<a[q[i][1]-1]-a[q[i][0]-2]<<endl;;
    }
}