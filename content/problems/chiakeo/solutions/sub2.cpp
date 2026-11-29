// Subtask 2: N <= 1e12. Phát từng lượt (lượt i nhận min(i, còn lại)). Số lượt ≈ sqrt(2N) ≈ 1,4e6.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAKEO.INP", "r", stdin);
    freopen("CHIAKEO.OUT", "w", stdout);
    long long n; int k; scanf("%lld %d", &n, &k);
    vector<long long> got(k + 1, 0);
    int kid = 1;
    for (long long i = 1; n > 0; i++) {
        long long g = min(i, n);
        got[kid] += g; n -= g;
        kid = kid % k + 1;
    }
    for (int j = 1; j <= k; j++) printf("%lld%c", got[j], j == k ? '\n' : ' ');
}
