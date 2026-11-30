// Subtask 1: tọa độ 0..1000 — thử mọi p trong [0, 1000], giữ p nhỏ nhất có tổng nhỏ nhất. O(1000 · N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TRUNGVI.INP", "r", stdin);
    freopen("TRUNGVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> x(n), w(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &x[i], &w[i]);
    ll bestP = 0, best = LLONG_MAX;
    for (ll p = 0; p <= 1000; p++) { ll t = 0; for (int i = 0; i < n; i++) t += w[i] * llabs(x[i] - p); if (t < best) { best = t; bestP = p; } }
    printf("%lld %lld\n", bestP, best);
}
