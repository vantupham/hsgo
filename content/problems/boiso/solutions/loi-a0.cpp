// LỜI GIẢI SAI (để kiểm tra test): B/K - (A-1)/K sai khi A = 0 vì (-1)/K = 0 trong C++.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOISO.INP", "r", stdin);
    freopen("BOISO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { long long a, b, k; scanf("%lld %lld %lld", &a, &b, &k); printf("%lld\n", b / k - (a - 1) / k); }
}
