// Subtask 2: 0 <= k <= N — phần tử mới ở i là phần tử cũ ở (i + k) % N. SAI với k âm: (i + k) % N có thể âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DAODOAN.INP", "r", stdin);
    freopen("DAODOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    while (q--) {
        char op; scanf(" %c", &op);
        if (op == 'R') { int l, r; scanf("%d %d", &l, &r); reverse(a.begin() + l - 1, a.begin() + r); }
        else {
            ll k; scanf("%lld", &k);
            vector<ll> b(n);
            for (int i = 0; i < n; i++) { ll j = (i + k) % n; if (j < 0) j = 0; b[i] = a[j]; }
            a = b;
        }
    }
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
