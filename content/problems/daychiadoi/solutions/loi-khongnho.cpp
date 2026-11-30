// LỜI GIẢI SAI (quá chậm): đệ quy theo định nghĩa KHÔNG nhớ. f(2n + 1) gọi cả f(n) lẫn f(n + 1), số lời gọi tới cỡ N.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll f(ll n) { if (n < 2) return n; return n % 2 == 0 ? f(n / 2) : f(n / 2) + f(n / 2 + 1); }
int main() {
    freopen("DAYCHIADOI.INP", "r", stdin);
    freopen("DAYCHIADOI.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", f(n)); }
}
