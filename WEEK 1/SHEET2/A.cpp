#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a;
    int m;
    cin>>m;
    vector<vector<int>> q(m,vector<int>(2));
    for(int i=0;i<m;i++){
        cin>> q[i][0]>>q[i][1];
    }
    for(int i=0;i<m;i++){
        if(q[i][0]==1){
            a.push_back(q[i][1]);
        }
        else{
           int freq = count(a.begin(),a.end(),q[i][1]);
           cout<< freq<<endl;  
        }
    }
}




