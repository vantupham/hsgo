// Subtask 1: thử mọi đầu phải r và mọi độ dài từ A đến B — O(N·(B − A + 1)).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGDAIAB.INP", "r", stdin);
    freopen("TONGDAIAB.OUT", "w", stdout);
    int n, A, B; scanf("%d %d %d", &n, &A, &B);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    ll best = LLONG_MIN;
    for (int r = A; r <= n; r++) for (int len = A; len <= B && len <= r; len++) best = max(best, p[r] - p[r - len]);
    printf("%lld\n", best);
}
