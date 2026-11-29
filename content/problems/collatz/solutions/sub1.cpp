// Subtask 1: n <= 1000, mô phỏng trực tiếp với int.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("COLLATZ.INP", "r", stdin);
    freopen("COLLATZ.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n; scanf("%d", &n);
        int steps = 0, mx = n;
        while (n != 1) { n = (n % 2 == 0) ? n / 2 : 3 * n + 1; steps++; mx = max(mx, n); }
        printf("%d %d\n", steps, mx);
    }
}
