// Subtask 1: với mỗi câu hỏi duyệt cả dãy. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GANNHAT2.INP", "r", stdin);
    freopen("GANNHAT2.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n);
    for (auto& v : a) scanf("%lld", &v);
    while (q--) {
        ll x; scanf("%lld", &x);
        ll best = a[0];
        for (ll v : a) if (llabs(v - x) < llabs(best - x) || (llabs(v - x) == llabs(best - x) && v < best)) best = v;
        printf("%lld\n", best);
    }
}
