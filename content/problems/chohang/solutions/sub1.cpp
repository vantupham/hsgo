// Subtask 1: chất từng kg một, mỗi lần chọn lô còn hàng có giá cao nhất. O(W · N) — chỉ dùng được khi W nhỏ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHOHANG.INP", "r", stdin);
    freopen("CHOHANG.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<long long> a(n), p(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &a[i], &p[i]);
    long long tien = 0;
    for (long long kg = 0; kg < W; kg++) {
        int tot = -1;
        for (int i = 0; i < n; i++) if (a[i] > 0 && (tot < 0 || p[i] > p[tot])) tot = i;
        if (tot < 0) break;                      // hết hàng
        a[tot]--; tien += p[tot];
    }
    printf("%lld\n", tien);
}
