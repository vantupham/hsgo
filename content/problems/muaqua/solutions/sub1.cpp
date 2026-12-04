// Subtask 1: với mỗi ngân sách, thử k tăng dần, tính chi phí k món rẻ nhất (phiếu cho món đắt nhất trong đó). O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUAQUA.INP", "r", stdin);
    freopen("MUAQUA.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    while (q--) {
        long long b; scanf("%lld", &b);
        long long tong = 0; int kq = 0;
        for (int k = 1; k <= n; k++) {
            if (tong + (a[k - 1] + 1) / 2 > b) break;
            kq = k; tong += a[k - 1];
        }
        printf("%d\n", kq);
    }
}
