// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — khi D lớn, số cặp tới N · M = 9·10^10.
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
    sort(a.begin(), a.end()); sort(b.begin(), b.end());
    int lo = 0, hi = 0; unsigned dem = 0;
    for (int i = 0; i < n; i++) {
        while (lo < m && b[lo] < a[i] - d) lo++;
        while (hi < m && b[hi] <= a[i] + d) hi++;
        dem += hi - lo;
    }
    printf("%d\n", (int)dem);
}
