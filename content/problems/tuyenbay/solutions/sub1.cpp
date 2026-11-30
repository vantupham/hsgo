// Subtask 1: quy hoạch động theo số chuyến — f[v] = số hành trình từ 1 tới v dùng đúng t chuyến. Mỗi bước duyệt M chuyến bay.
// Cộng f[N] qua t = 1..K. O(K · M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
int main() {
    freopen("TUYENBAY.INP", "r", stdin);
    freopen("TUYENBAY.OUT", "w", stdout);
    int n, m; ll K; scanf("%d %d %lld", &n, &m, &K);
    vector<int> U(m), V(m);
    for (int i = 0; i < m; i++) scanf("%d %d", &U[i], &V[i]);
    vector<ll> f(n + 1, 0), g(n + 1);
    f[1] = 1; ll kq = 0;
    for (ll t = 1; t <= K; t++) {
        fill(g.begin(), g.end(), 0);
        for (int i = 0; i < m; i++) g[V[i]] = (g[V[i]] + f[U[i]]) % MOD;
        f = g; kq = (kq + f[n]) % MOD;
    }
    printf("%lld\n", kq);
}
