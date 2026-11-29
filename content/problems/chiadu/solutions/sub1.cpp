// Subtask 1: thử x = 0, 1, 2, … tới BCNN − 1 (nghiệm nếu có thì nằm trong khoảng này). O(BCNN · N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIADU.INP", "r", stdin);
    freopen("CHIADU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> m(n), r(n);
    ll L = 1;
    for (int i = 0; i < n; i++) { scanf("%lld %lld", &m[i], &r[i]); L = L / __gcd(L, m[i]) * m[i]; }
    for (ll x = 0; x < L; x++) {
        bool ok = true;
        for (int i = 0; i < n && ok; i++) if (x % m[i] != r[i]) ok = false;
        if (ok) { printf("%lld\n", x); return 0; }
    }
    puts("-1");
}
