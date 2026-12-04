// Mua sắm theo lô — loại hàng i nặng w_i, giá trị v_i, có k_i cái; xe chở tối đa W. Tổng giá trị lớn nhất.
// Cái túi có giới hạn: tách k cái thành các "gói" 1, 2, 4, …, 2^t và phần dư; mọi số lượng 0..k đều ghép được từ các gói này
// (mỗi gói lấy hoặc không). Mỗi gói là một món của bài cái túi 0/1. Số gói ~ log k: O(W · Σ log k_i).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUASAM.INP", "r", stdin);
    freopen("MUASAM.OUT", "w", stdout);
    int n, W; scanf("%d %d", &n, &W);
    vector<long long> f(W + 1, 0);
    auto them = [&](long long w, long long v) {          // thêm một món 0/1
        if (w > W) return;
        for (int c = W; c >= w; c--) f[c] = max(f[c], f[c - w] + v);
    };
    for (int i = 0; i < n; i++) {
        long long w, v, k; scanf("%lld %lld %lld", &w, &v, &k);
        for (long long p = 1; k > 0; p *= 2) { long long q = min(p, k); them(q * w, q * v); k -= q; }
    }
    printf("%lld\n", f[W]);
}
