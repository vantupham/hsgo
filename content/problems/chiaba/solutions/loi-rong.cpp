// LỜI GIẢI SAI: cho j chạy tới N — phần thứ ba có thể rỗng. Sai khi tổng bằng 0 (rỗng cũng có tổng 0).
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
    for (int j = 1; j <= n; j++) { if (p[j] == 2 * T) dem += cnt; if (p[j] == T) cnt++; }
    printf("%lld\n", dem);
}
