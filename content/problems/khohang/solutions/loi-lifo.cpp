// LỜI GIẢI SAI: xuất lô nhập SAU trước (ngăn xếp) thay vì lô nhập trước (hàng đợi).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("KHOHANG.INP", "r", stdin);
    freopen("KHOHANG.OUT", "w", stdout);
    int m; scanf("%d", &m); vector<ll> qty, price; ll stock = 0;
    for (int i = 0; i < m; i++) { char t; scanf(" %c", &t);
        if (t == 'N') { ll q, p; scanf("%lld %lld", &q, &p); qty.push_back(q); price.push_back(p); stock += q; continue; }
        ll q; scanf("%lld", &q); if (q > stock) { puts("THIEU"); continue; } stock -= q; ll cost = 0;
        while (q > 0) { ll take = min(q, qty.back()); cost += take * price.back(); qty.back() -= take; q -= take; if (qty.back() == 0) { qty.pop_back(); price.pop_back(); } }
        printf("%lld\n", cost); }
}
