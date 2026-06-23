#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        string x, y;
        cin >> x >> y;

        reverse(x.begin(), x.end());
        reverse(y.begin(), y.end());

        int p = y.find('1');
        int q = p;

        while (x[q] != '1') q++;

        cout << q - p << '\n';
    }
}