// LỜI GIẢI SAI: tính p[j] vào bộ đếm TRƯỚC khi cộng — khi T = 0 cho phép i = j, tức phần giữa rỗng.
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
    ll T = S / 3, dem = 0, cnt = 0;
    for (int j = 1; j <= n - 1; j++) { if (p[j] == T) cnt++; if (p[j] == 2 * T) dem += cnt; }
    printf("%lld\n", dem);
}
