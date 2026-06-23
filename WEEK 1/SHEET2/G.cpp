#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,q;
    cin>>n>>m>>q;
    vector<vector<int>> v(n+1,vector<int>(m+1));
    vector<vector<long long>> pf(n+1,vector<long long>(m+1));
    vector<vector<int>> r(q,vector<int>(4));
    for(int i=0;i<m;i++){
        v[0].push_back(0);
        pf[0].push_back(0);
    }
    for(int i=1;i<n;i++){
        v[i][0]=0;
        pf[i][0]=0;
    }
    for(int i=1;i<n+1;i++){
        for(int j=1;j<m+1;j++){
            int l;
            cin>>l;
            v[i][j]=l;
            pf[i][j]=v[i][j]+pf[i][j-1]+pf[i-1][j]-pf[i-1][j-1];
        }
    }
    for(int i=0;i<q;i++){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        r[i]={a,b,c,d};
    }
    for(int i=0;i<q;i++){
        cout<<pf[r[i][2]][r[i][3]]-pf[r[i][0]-1][r[i][3]]-pf[r[i][2]][r[i][1]-1]+pf[r[i][0]-1][r[i][1]-1]<<endl;
    }
}