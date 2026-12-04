// LỜI GIẢI SAI: bỏ qua số lượng k_i — coi mỗi loại có vô hạn (cái túi không giới hạn).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUASAM.INP", "r", stdin);
    freopen("MUASAM.OUT", "w", stdout);
    int n, W; scanf("%d %d", &n, &W);
    vector<long long> f(W + 1, 0);
    for (int i = 0; i < n; i++) {
        long long w, v, k; scanf("%lld %lld %lld", &w, &v, &k);
        for (long long c = w; c <= W; c++) f[c] = max(f[c], f[c - w] + v);
    }
    printf("%lld\n", f[W]);
}
