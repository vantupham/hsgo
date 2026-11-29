// Subtask 1: nhân b lần, mỗi lần lấy dư. a, m <= 10^9 nên tích < 10^18 vừa long long. O(b).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LUYTHUA.INP", "r", stdin);
    freopen("LUYTHUA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m);
        ll kq = 1 % m; a %= m;
        for (ll i = 0; i < b; i++) kq = kq * a % m;
        printf("%lld\n", kq);
    }
}
