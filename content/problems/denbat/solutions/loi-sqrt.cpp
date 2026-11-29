// LỜI GIẢI SAI: dùng sqrt của double. Với N = 999999999999999999 (= 10^18 - 1), double làm tròn thành 10^18
// nên sqrt cho 10^9 thay vì 999999999.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENBAT.INP", "r", stdin);
    freopen("DENBAT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { long long n; scanf("%lld", &n); printf("%lld\n", (long long)sqrt((double)n)); }
}
