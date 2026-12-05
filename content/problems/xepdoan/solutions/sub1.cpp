// Với mỗi đoàn, duyệt các xe từ xe 1 tới khi gặp xe đủ chỗ. O(N) mỗi đoàn, cả bài O(N · M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("XEPDOAN.INP", "r", stdin);
    freopen("XEPDOAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<ll> c(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &c[i]);
    for (int j = 0; j < m; j++) {
        ll g; scanf("%lld", &g);
        int kq = 0;
        for (int i = 1; i <= n; i++) if (c[i] >= g) { kq = i; c[i] -= g; break; }
        printf("%d\n", kq);
    }
}
