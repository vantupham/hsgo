// Biến đổi mảng — thao tác "lười": không sửa mọi phần tử.
//   add          : tổng các lần cộng vào mọi phần tử
//   gBase, gTime : lần gán-cả-mảng gần nhất (giá trị trừ add lúc đó, và thời điểm)
//   base[i], t[i]: lần gán riêng gần nhất cho phần tử i (giá trị trừ add lúc đó, và thời điểm)
// Giá trị thật của a[i] = (lần gán nào mới hơn).base + add.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BIENDOI.INP", "r", stdin);
    freopen("BIENDOI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> base(n + 1);
    vector<int> t(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &base[i]);
    ll add = 0, gBase = 0; int gTime = -1;
    for (int k = 1; k <= q; k++) {
        char op; scanf(" %c", &op);
        if (op == 'C') { ll x; scanf("%lld", &x); add += x; }
        else if (op == 'G') { ll v; scanf("%lld", &v); gBase = v - add; gTime = k; }
        else if (op == 'S') { int i; ll v; scanf("%d %lld", &i, &v); base[i] = v - add; t[i] = k; }
        else { int i; scanf("%d", &i); printf("%lld\n", (t[i] > gTime ? base[i] : gBase) + add); }
    }
}
