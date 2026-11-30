// Subtask 1: mỗi câu hỏi thử mọi đầu trái i, kéo dài j và cộng dồn tổng đoạn [i, j]. O(N² · Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
int main() {
    freopen("TONGCACDOAN.INP", "r", stdin);
    freopen("TONGCACDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        ll ans = 0;
        for (int i = l; i <= r; i++) { ll s = 0; for (int j = i; j <= r; j++) { s = (s + a[j]) % MOD; ans = (ans + s) % MOD; } }
        printf("%lld\n", ans);
    }
}
