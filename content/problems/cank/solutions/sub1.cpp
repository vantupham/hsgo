// Subtask 1: N <= 10^6 — thử r = 1, 2, 3, … chừng nào (r + 1)ᵏ <= N. r không quá 1000.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll mu(ll r, int k, ll cap) { ll t = 1; for (int i = 0; i < k; i++) { t *= r; if (t > cap) return cap + 1; } return t; }
int main() {
    freopen("CANK.INP", "r", stdin);
    freopen("CANK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; int k; scanf("%lld %d", &n, &k); ll r = 1; while (mu(r + 1, k, n) <= n) r++; printf("%lld\n", r); }
}
