#include<bits/stdc++.h>
using namespace std;
bool check(vector<int>& v, long long a, int i, int x) {
    if (i == v.size())
        return a == x;

    return check(v, a + v[i], i + 1, x) ||
           check(v, a - v[i], i + 1, x);
}
int main(){
    int n,x;
    cin>>n>>x;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    if (check(v, v[0], 1, x))
    cout << "YES";
else
    cout << "NO";
}