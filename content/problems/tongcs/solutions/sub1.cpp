// Subtask 1: cộng trực tiếp tổng chữ số của từng số.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TONGCS.INP", "r", stdin);
    freopen("TONGCS.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n, res = 0; scanf("%lld", &n);
        for (long long x = 1; x <= n; x++) for (long long y = x; y > 0; y /= 10) res += y % 10;
        printf("%lld\n", res);
    }
}
