// Subtask 1: với mỗi cột, quét cả hai phía tìm cột cao nhất — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NUOCMUA.INP", "r", stdin);
    freopen("NUOCMUA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> h(n);
    for (auto& x : h) scanf("%lld", &x);
    ll tong = 0;
    for (int i = 0; i < n; i++) {
        ll l = 0, r = 0;
        for (int j = 0; j <= i; j++) l = max(l, h[j]);
        for (int j = i; j < n; j++) r = max(r, h[j]);
        tong += min(l, r) - h[i];
    }
    printf("%lld\n", tong);
}
