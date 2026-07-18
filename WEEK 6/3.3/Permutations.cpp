#include <bits/stdc++.h>
using namespace std;
void printEven(int x, int n) {
    if (x > n) return;
    cout << x << " ";
    printEven(x + 2, n);
}
void printOdd(int x, int n) {
    if (x > n) return;
    cout << x << " ";
    printOdd(x + 2, n);
}
int main() {
    int n;
    cin >> n;
    if (n == 1) {
        cout << 1;
    }
    else if (n == 2 || n == 3) {
        cout << "NO SOLUTION";
    }
    else {
        printEven(2, n);
        printOdd(1, n);
    }
    return 0;
}