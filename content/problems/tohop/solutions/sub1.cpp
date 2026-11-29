// Subtask 1: n <= 20 — tính đúng C(n, k) bằng long long: C = C · (n − i) / (i + 1) lần lượt (luôn chia hết).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TOHOP.INP", "r", stdin);
    freopen("TOHOP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n, k; scanf("%d %d", &n, &k);
        ll c = 1;
        for (int i = 0; i < k; i++) c = c * (n - i) / (i + 1);
        printf("%lld\n", c % 1000000007);
    }
}
