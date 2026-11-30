// LỜI GIẢI SAI: sắp xếp đếm đúng nhưng cộng tổng mà không lấy modulo tới cuối — tổng thật tới khoảng 6·10^20, tràn long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("SAPXEPDEM.INP", "r", stdin);
    freopen("SAPXEPDEM.OUT", "w", stdout);
    ll n, s, a, b, v; scanf("%lld %lld %lld %lld %lld", &n, &s, &a, &b, &v);
    vector<int> dem(v, 0); ll x = s;
    for (ll i = 0; i < n; i++) { dem[x]++; x = (x * a + b) % v; }
    unsigned long long kq = 0, pos = 0;
    for (ll val = 0; val < v; val++) for (int k = 0; k < dem[val]; k++) { pos++; kq += pos * (unsigned long long)val; }
    printf("%llu\n", kq % 1000000007);
}
