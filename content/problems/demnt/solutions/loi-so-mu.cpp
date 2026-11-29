// LỜI GIẢI SAI: đếm cả số mũ (8 = 2·2·2 được đếm là 3) — đó là Ω(n), không phải số ước nguyên tố khác nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMNT.INP", "r", stdin);
    freopen("DEMNT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long dem[30] = {};
    for (int x = 1; x <= n; x++) {
        int v = x, k = 0;
        for (int d = 2; d * d <= v; d++) while (v % d == 0) { k++; v /= d; }
        if (v > 1) k++;
        dem[k]++;
    }
    for (int k = 0; k < 9; k++) printf("%lld%c", dem[k], k == 8 ? '\n' : ' ');
}
