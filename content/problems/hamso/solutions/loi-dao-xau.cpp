// LỜI GIẢI SAI: đảo số bằng cách đảo xâu chữ số — 1200 thành "0021" thay vì 21.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HAMSO.INP", "r", stdin);
    freopen("HAMSO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { int t; ll x; scanf("%d %lld", &t, &x); string s = to_string(x), r(s.rbegin(), s.rend());
        if (t == 1) { ll c = 0; for (char ch : s) c += ch - '0'; printf("%lld\n", c); }
        else if (t == 2) printf("%s\n", r.c_str()); else if (t == 3) puts(r == s ? "YES" : "NO");
        else { ll c = 0; for (ll i = 1; i * i <= x; i++) if (x % i == 0) c += i * i == x ? 1 : 2; printf("%lld\n", c); } }
}
