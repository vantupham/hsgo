// Subtask 1: thử mọi x từ 0 tới c / a, kiểm tra phần còn lại có chia hết cho b. O(c / a).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOITIEN.INP", "r", stdin);
    freopen("DOITIEN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, c; scanf("%lld %lld %lld", &a, &b, &c);
        ll d = 0;
        for (ll x = 0; a * x <= c; x++) if ((c - a * x) % b == 0) d++;
        printf("%lld\n", d);
    }
}
