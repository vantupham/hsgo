// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — dải toàn số 0 có ~1.25·10^11 cách.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIABA.INP", "r", stdin);
    freopen("CHIABA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    ll S = p[n];
    if (S % 3 != 0) { printf("0\n"); return 0; }
    ll T = S / 3; unsigned dem = 0, cnt = 0;
    for (int j = 1; j <= n - 1; j++) { if (p[j] == 2 * T) dem += cnt; if (p[j] == T) cnt++; }
    printf("%d\n", (int)dem);
}
