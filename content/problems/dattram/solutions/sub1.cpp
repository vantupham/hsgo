// Subtask 1: N <= 16 — thử mọi tập con đúng C vị trí, lấy khoảng cách nhỏ nhất giữa các vị trí trong tập (sau khi sắp xếp,
// là hiệu nhỏ nhất của hai phần tử kề nhau trong tập). O(2^N · N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DATTRAM.INP", "r", stdin);
    freopen("DATTRAM.OUT", "w", stdout);
    int n, c; scanf("%d %d", &n, &c);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    sort(x.begin(), x.end());
    ll best = -1;
    for (int m = 0; m < (1 << n); m++) {
        if (__builtin_popcount(m) != c) continue;
        ll mn = LLONG_MAX, truoc = -1;
        for (int i = 0; i < n; i++) if (m >> i & 1) { if (truoc >= 0) mn = min(mn, x[i] - truoc); truoc = x[i]; }
        best = max(best, mn);
    }
    printf("%lld\n", best);
}
