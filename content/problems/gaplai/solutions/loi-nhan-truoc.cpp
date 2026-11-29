// LỜI GIẢI SAI: bcnn = a · b / gcd(a, b) — nhân trước nên a · b (tới 10^18 · 10^9) tràn long long
// dù kết quả cuối cùng nhỏ hơn 10^18.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ucln(ll a, ll b) { while (b) { ll r = a % b; a = b; b = r; } return a; }
int main() {
    freopen("GAPLAI.INP", "r", stdin);
    freopen("GAPLAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll l = 1;
    for (int i = 0; i < n; i++) { ll t; scanf("%lld", &t); l = l * t / ucln(l, t); }
    printf("%lld\n", l);
}
