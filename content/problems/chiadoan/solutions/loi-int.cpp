// LỜI GIẢI SAI: cộng tổng bằng int — tổng thời gian tới 2·10^14 tràn int.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIADOAN.INP", "r", stdin);
    freopen("CHIADOAN.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n); int lo = 0; unsigned hi = 0;
    for (auto& v : a) { scanf("%d", &v); lo = max(lo, v); hi += v; }
    unsigned L = lo, H = max<unsigned>(hi, lo);
    while (L < H) {
        unsigned mid = L + (H - L) / 2;
        int nguoi = 1; unsigned tong = 0;
        for (int v : a) { if (tong + v > mid) { nguoi++; tong = 0; } tong += v; }
        if (nguoi <= k) H = mid; else L = mid + 1;
    }
    printf("%u\n", L);
}
