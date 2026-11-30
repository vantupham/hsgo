// Subtask 1: duyệt mọi mặt nạ 2^N, giữ mặt nạ có đúng N/2 bit 1. O(2^N · N) — quá chậm khi N = 30.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("KEOCO.INP", "r", stdin);
    freopen("KEOCO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n); ll tong = 0;
    for (auto& x : a) { scanf("%lld", &x); tong += x; }
    ll best = LLONG_MAX;
    for (ll m = 0; m < (1LL << n); m++) {
        if (__builtin_popcountll(m) != n / 2) continue;
        ll t = 0;
        for (int i = 0; i < n; i++) if (m >> i & 1) t += a[i];
        best = min(best, llabs(tong - 2 * t));
    }
    printf("%lld\n", best);
}
