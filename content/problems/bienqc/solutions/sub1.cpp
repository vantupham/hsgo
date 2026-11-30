// Subtask 1: thử mọi đoạn cột [l, r], chiều cao là min của đoạn (min chạy) — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BIENQC.INP", "r", stdin);
    freopen("BIENQC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> h(n);
    for (auto& x : h) scanf("%lld", &x);
    ll best = 0;
    for (int l = 0; l < n; l++) { ll mn = h[l]; for (int r = l; r < n; r++) { mn = min(mn, h[r]); best = max(best, mn * (r - l + 1)); } }
    printf("%lld\n", best);
}
