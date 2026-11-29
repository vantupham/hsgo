// Subtask 2: n <= 1e6, Q <= 100. Mô phỏng trực tiếp nhưng dùng long long (giá trị vượt int).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("COLLATZ.INP", "r", stdin);
    freopen("COLLATZ.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        long long steps = 0, mx = n;
        while (n != 1) { n = (n % 2 == 0) ? n / 2 : 3 * n + 1; steps++; mx = max(mx, n); }
        printf("%lld %lld\n", steps, mx);
    }
}
