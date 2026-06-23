#include<bits/stdc++.h>
using namespace std;
int binary(vector<int> &v,int &k){
          int m = v.size();
          int start=0;
          int end=m-1;
          int mid;
          while(start<=end){
            mid = start +(end-start)/2;
            if(k<v[0]){ return -1;}
            if(k>v[m-1]){ return -2;}
            if(v[mid]==k){
                return mid;
            }
            else if(v[mid]<k){
                start=mid+1;
            }
            else if(v[mid]>k){
                end=mid-1;
            }
          }
          return start;
}
int main(){
   int n,q;
   cin>>n>>q;
   set<int> s;
   vector<int> v;
   vector<int> a;
   vector<int> r;
   for(int i=0;i<n;i++){
    int l;
    cin>>l;
    s.insert(l);
   }
   for(auto it=s.begin();it!=s.end();it++){
      v.push_back(*it);
   }
   int m= v.size();
   int b=0;
   for(int i=0;i<m;i++){
    a.push_back(b);
    b++;
   }
   for(int i=0;i<q;i++){
    int l;
    cin>>l;
    r.push_back(l);
   }
   for(int i=0;i<q;i++){
    int l;
    l=binary(v,r[i]);
    if(l==-1){cout<<0<<" "<<m<<endl;}
    else if(l==-2){cout<<m<<" "<<0<<endl;}
    else if(v[l]==r[i]){
        cout<<a[l]<<" "<<a[m-1]-a[l]<<endl;
    }
    else cout<<a[l]<<" "<<a[m-1]-a[l]+1<<endl;
   }
}