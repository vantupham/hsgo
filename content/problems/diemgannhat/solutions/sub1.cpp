// Subtask 1: thử mọi cặp — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DIEMGANNHAT.INP", "r", stdin);
    freopen("DIEMGANNHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> x(n), y(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &x[i], &y[i]);
    ll best = LLONG_MAX;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            ll dx = x[i] - x[j], dy = y[i] - y[j];
            best = min(best, dx * dx + dy * dy);
        }
    printf("%lld\n", best);
}
