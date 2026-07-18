#include <bits/stdc++.h>
using namespace std;
void permute(string &s, int i,set<string> &st) {
    if (i == s.size()) {
        st.insert({s});
        return;
    }
    for (int j = i; j < s.size(); j++) {
        swap(s[i], s[j]);      // Choose
        permute(s, i + 1,st);     // Explore
        swap(s[i], s[j]);      // Backtrack
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    set<string> st;

    permute(s, 0,st);
    cout<<st.size()<<"\n";
    for(auto c : st){
        cout<<c<< "\n";
    }

    return 0;
}