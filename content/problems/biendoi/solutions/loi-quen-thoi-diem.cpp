// LỜI GIẢI SAI: có biến cộng chung nhưng khi gán riêng lại lưu giá trị thật (quên trừ phần đã cộng).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BIENDOI.INP", "r", stdin);
    freopen("BIENDOI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q); vector<ll> base(n + 1); vector<int> t(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &base[i]);
    ll add = 0, gBase = 0; int gTime = -1;
    for (int k = 1; k <= q; k++) { char op; scanf(" %c", &op);
        if (op == 'C') { ll x; scanf("%lld", &x); add += x; }
        else if (op == 'G') { ll v; scanf("%lld", &v); gBase = v - add; gTime = k; }
        else if (op == 'S') { int i; ll v; scanf("%d %lld", &i, &v); base[i] = v; t[i] = k; }
        else { int i; scanf("%d", &i); printf("%lld\n", (t[i] > gTime ? base[i] : gBase) + add); } }
}
