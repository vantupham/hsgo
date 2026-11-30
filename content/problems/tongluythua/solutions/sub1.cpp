// Subtask 1: cộng lần lượt n + 1 số hạng, mỗi số hạng = số hạng trước · a (mod m) — O(n) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGLUYTHUA.INP", "r", stdin);
    freopen("TONGLUYTHUA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, n, m; scanf("%lld %lld %lld", &a, &n, &m);
        a %= m;
        ll s = 0, h = 1 % m;
        for (ll i = 0; i <= n; i++) { s = (s + h) % m; h = h * a % m; }
        printf("%lld\n", s);
    }
}
