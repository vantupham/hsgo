// LỜI GIẢI SAI: dùng trợ lực cho K con dốc ĐẦU TIÊN gặp phải, sau đó mới dùng năng lượng. Nên để dành trợ lực cho dốc cao.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VUOTDOC.INP", "r", stdin);
    freopen("VUOTDOC.OUT", "w", stdout);
    int n, k; long long e; scanf("%d %lld %d", &n, &e, &k);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    for (int i = 0; i + 1 < n; i++) {
        long long d = h[i + 1] - h[i];
        if (d <= 0) continue;
        if (k > 0) { k--; continue; }
        e -= d;
        if (e < 0) { printf("%d\n", i + 1); return 0; }
    }
    printf("%d\n", n);
}
