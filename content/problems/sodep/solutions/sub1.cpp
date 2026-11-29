// Subtask 1: N <= 1e6, Q <= 10. Duyệt mọi số từ 1 tới N.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SODEP.INP", "r", stdin);
    freopen("SODEP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        long long cnt = 0;
        for (long long x = 1; x <= n; x++) {
            int s = 0; long long y = x;
            while (y > 0) { s += y % 10; y /= 10; }
            if (s % 10 == 0) cnt++;
        }
        printf("%lld\n", cnt);
    }
}
