// Đệ quy theo định nghĩa, KHÔNG nhớ: số lời gọi xấp xỉ 2·f(n). Với n ≤ 10⁶ (f ≈ 10⁵) vẫn nhanh; với n tới 10¹⁸
// (f ≈ 10¹⁴) thì không thể.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll f(ll n) { return n == 0 ? 1 : f(n / 2) + f(n / 3); }
int main() {
    freopen("CHIAHOP.INP", "r", stdin);
    freopen("CHIAHOP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", f(n)); }
}
