// Subtask 1-3: đã có ba hàm đầu, chưa viết hàm đếm ước.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll tongChuSo(ll x) { ll s = 0; while (x > 0) { s += x % 10; x /= 10; } return s; }
ll daoSo(ll x) { ll r = 0; while (x > 0) { r = r * 10 + x % 10; x /= 10; } return r; }
int main() {
    freopen("HAMSO.INP", "r", stdin);
    freopen("HAMSO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { int t; ll x; scanf("%d %lld", &t, &x);
        if (t == 1) printf("%lld\n", tongChuSo(x)); else if (t == 2) printf("%lld\n", daoSo(x));
        else if (t == 3) puts(daoSo(x) == x ? "YES" : "NO"); else puts("0"); }
}
