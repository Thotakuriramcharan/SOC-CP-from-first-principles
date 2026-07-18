#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;

    vector<long long> a(n), b(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++)
        cin >> b[i];

    auto check = [&](long long x) {
        long long need = 0;

        for (int i = 0; i < n; i++) {
            long long req = a[i] * x;
            if (req > b[i]) {
                need += req - b[i];
                if (need > k)
                    return false;
            }
        }

        return true;
    };

    long long low = 0, high = 2e9, ans = 0;

    while (low <= high) {
        long long mid = (low + high) / 2;

        if (check(mid)) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    cout << ans << endl;
}