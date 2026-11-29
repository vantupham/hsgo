// Công tắc hàng cột — đèn (i, j) sáng <=> (số lần bật hàng i + số lần bật cột j) lẻ.
// Gọi a = số hàng bị bật lẻ lần, b = số cột bị bật lẻ lần: số đèn sáng = a(C - b) + (R - a)b.
// Chỉ số hàng/cột tới 1e9: đếm số lần xuất hiện bằng sắp xếp.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll oddCount(vector<ll>& v) {                    // số giá trị xuất hiện lẻ lần
    sort(v.begin(), v.end());
    ll res = 0;
    for (size_t i = 0; i < v.size(); ) { size_t j = i; while (j < v.size() && v[j] == v[i]) j++; if ((j - i) % 2) res++; i = j; }
    return res;
}
int main() {
    freopen("CONGTAC.INP", "r", stdin);
    freopen("CONGTAC.OUT", "w", stdout);
    ll R, C; int q; scanf("%lld %lld %d", &R, &C, &q);
    vector<ll> rows, cols;
    for (int i = 0; i < q; i++) { char t; ll x; scanf(" %c %lld", &t, &x); (t == 'H' ? rows : cols).push_back(x); }
    ll a = oddCount(rows), b = oddCount(cols);
    printf("%lld\n", a * (C - b) + (R - a) * b);
}
