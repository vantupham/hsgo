// Subtask 1: N <= 1e18 vừa long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOLON.INP", "r", stdin);
    freopen("SOLON.OUT", "w", stdout);
    long long n; int q; scanf("%lld %d", &n, &q);
    while (q--) { long long k; scanf("%lld", &k); printf("%lld\n", n % k); }
}
