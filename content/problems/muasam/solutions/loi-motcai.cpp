// LỜI GIẢI SAI: mỗi loại chỉ lấy tối đa một cái (đọc k_i nhưng không dùng).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUASAM.INP", "r", stdin);
    freopen("MUASAM.OUT", "w", stdout);
    int n, W; scanf("%d %d", &n, &W);
    vector<long long> f(W + 1, 0);
    for (int i = 0; i < n; i++) {
        long long w, v, k; scanf("%lld %lld %lld", &w, &v, &k);
        for (long long c = W; c >= w; c--) f[c] = max(f[c], f[c - w] + v);
    }
    printf("%lld\n", f[W]);
}
