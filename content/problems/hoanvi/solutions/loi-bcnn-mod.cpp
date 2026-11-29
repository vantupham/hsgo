// LỜI GIẢI SAI: lấy modulo sau mỗi bước rồi tính BCNN tiếp bằng gcd của số ĐÃ lấy modulo — gcd đó không còn đúng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
int main() {
    freopen("HOANVI.INP", "r", stdin);
    freopen("HOANVI.OUT", "w", stdout);
    int n; scanf("%d", &n); vector<int> p(n + 1), q(n + 1); for (int i = 1; i <= n; i++) scanf("%d", &p[i]);
    for (int i = 1; i <= n; i++) q[p[i]] = i;
    for (int i = 1; i <= n; i++) printf("%d%c", q[i], i == n ? '\n' : ' ');
    vector<char> t(n + 1, 0); int c = 0; ll l = 1;
    for (int i = 1; i <= n; i++) if (!t[i]) { c++; ll len = 0; for (int j = i; !t[j]; j = p[j]) { t[j] = 1; len++; } l = l / __gcd(l, len) % MOD * len % MOD; }
    printf("%d\n%lld\n", c, l);
}
