// Subtask 1: duyệt từng số trong [A, B].
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOISO.INP", "r", stdin);
    freopen("BOISO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long a, b, k; scanf("%lld %lld %lld", &a, &b, &k);
        long long cnt = 0;
        for (long long x = a; x <= b; x++) if (x % k == 0) cnt++;
        printf("%lld\n", cnt);
    }
}
