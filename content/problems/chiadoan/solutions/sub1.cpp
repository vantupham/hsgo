// Subtask 1: thử lần lượt X = max aᵢ, max aᵢ + 1, … (X không quá tổng <= 10^4), dừng ở X đầu tiên chia được.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIADOAN.INP", "r", stdin);
    freopen("CHIADOAN.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<long long> a(n);
    long long mx = 0;
    for (auto& v : a) { scanf("%lld", &v); mx = max(mx, v); }
    for (long long x = mx; ; x++) {
        int nguoi = 1; long long tong = 0;
        for (long long v : a) { if (tong + v > x) { nguoi++; tong = 0; } tong += v; }
        if (nguoi <= k) { printf("%lld\n", x); return 0; }
    }
}
