// Subtask 1: thử mọi đầu trái, kéo đầu phải tới khi tổng ≥ K (không dừng sớm được vì có số âm) — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANNGAN.INP", "r", stdin);
    freopen("DOANNGAN.OUT", "w", stdout);
    int n; ll K; scanf("%d %lld", &n, &K);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int best = INT_MAX;
    for (int l = 0; l < n; l++) { ll s = 0; for (int r = l; r < n && r - l + 1 < best; r++) { s += a[r]; if (s >= K) { best = r - l + 1; break; } } }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
