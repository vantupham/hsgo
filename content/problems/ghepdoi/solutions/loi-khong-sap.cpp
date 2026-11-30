// LỜI GIẢI SAI: dùng hai con trỏ nhưng quên sắp xếp — con trỏ chỉ tiến được khi a và b tăng dần.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GHEPDOI.INP", "r", stdin);
    freopen("GHEPDOI.OUT", "w", stdout);
    int n, m; ll d; scanf("%d %d %lld", &n, &m, &d);
    vector<ll> a(n), b(m);
    for (auto& x : a) scanf("%lld", &x);
    for (auto& x : b) scanf("%lld", &x);
    int lo = 0, hi = 0; ll dem = 0;
    for (int i = 0; i < n; i++) {
        while (lo < m && b[lo] < a[i] - d) lo++;
        while (hi < m && b[hi] <= a[i] + d) hi++;
        dem += max(0, hi - lo);
    }
    printf("%lld\n", dem);
}
