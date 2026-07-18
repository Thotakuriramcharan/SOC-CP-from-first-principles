#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    int p = 0, h = 0;
    int l = 0, r = 0;
    int mak = 0;
    int c = 0, e = 0;

    vector<int> v(n);
    vector<int> q(n);

    // Make all 'a'
    while (r < n) {
        if (s[r] == 'b') {
            if (p < k) {
                v[c++] = r;
                p++;
            } else {
                if (k == 0) {
                    l = r + 1;
                    r++;
                    continue;
                }
                l = v[e++] + 1;
                p--;
                continue;        // Process the same r again
            }
        }
        mak = max(mak, r - l + 1);
        r++;
    }

    // Reset
    l = r = 0;
    c = e = 0;

    // Make all 'b'
    while (r < n) {
        if (s[r] == 'a') {
            if (h < k) {
                q[c++] = r;
                h++;
            } else {
                if (k == 0) {
                    l = r + 1;
                    r++;
                    continue;
                }
                l = q[e++] + 1;
                h--;
                continue;        // Process the same r again
            }
        }
        mak = max(mak, r - l + 1);
        r++;
    }

    cout << mak << "\n";
}