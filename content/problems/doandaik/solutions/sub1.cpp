// Subtask 1: thử mọi đoạn, cộng dồn và kiểm tra chia hết. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANDAIK.INP", "r", stdin);
    freopen("DOANDAIK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int best = 0;
    for (int l = 0; l < n; l++) { ll s = 0; for (int r = l; r < n; r++) { s += a[r]; if (s % k == 0) best = max(best, r - l + 1); } }
    printf("%d\n", best);
}
