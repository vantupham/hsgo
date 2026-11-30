// Subtask 1: mỗi câu hỏi cộng |p − x_i| cho mọi nhà. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGKC.INP", "r", stdin);
    freopen("TONGKC.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    while (q--) {
        ll p; scanf("%lld", &p);
        ll s = 0;
        for (int i = 0; i < n; i++) s += llabs(p - x[i]);
        printf("%lld\n", s);
    }
}
