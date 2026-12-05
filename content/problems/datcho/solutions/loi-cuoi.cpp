// LỜI GIẢI SAI: coi khách chiếm cả chặng r (tức các chặng l..r) — khách xuống ở bến r nên không đi chặng r.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int m; vector<ll> mx, lz;
void cong(int x, int lo, int hi, int l, int r, ll v) {
    if (r < lo || hi < l) return;
    if (l <= lo && hi <= r) { mx[x] += v; lz[x] += v; return; }
    int mid = (lo + hi) / 2;
    cong(2 * x, lo, mid, l, r, v); cong(2 * x + 1, mid + 1, hi, l, r, v);
    mx[x] = max(mx[2 * x], mx[2 * x + 1]) + lz[x];
}
ll hoi(int x, int lo, int hi, int l, int r) {
    if (r < lo || hi < l) return LLONG_MIN / 4;
    if (l <= lo && hi <= r) return mx[x];
    int mid = (lo + hi) / 2;
    return max(hoi(2 * x, lo, mid, l, r), hoi(2 * x + 1, mid + 1, hi, l, r)) + lz[x];
}
int main() {
    freopen("DATCHO.INP", "r", stdin);
    freopen("DATCHO.OUT", "w", stdout);
    int n, q; ll K; scanf("%d %d %lld", &n, &q, &K);
    m = n;
    mx.assign(4 * m + 4, 0); lz.assign(4 * m + 4, 0);
    while (q--) {
        int l, r; ll c; scanf("%d %d %lld", &l, &r, &c);
        if (hoi(1, 1, m, l, r) + c <= K) { cong(1, 1, m, l, r, c); puts("1"); } else puts("0");
    }
}
