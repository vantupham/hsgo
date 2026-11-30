// LỜI GIẢI SAI: đếm cặp KHÔNG thứ tự (a <= b): 2^(k − 1), riêng M = 1 là 1. Đề đếm cặp có thứ tự.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CAPGCD.INP", "r", stdin);
    freopen("CAPGCD.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll g, l; scanf("%lld %lld", &g, &l);
        if (l % g) { puts("0"); continue; }
        ll m = l / g; int k = 0;
        for (ll p = 2; p * p <= m; p++) if (m % p == 0) { k++; while (m % p == 0) m /= p; }
        if (m > 1) k++;
        printf("%lld\n", k == 0 ? 1LL : 1LL << (k - 1));
    }
}
