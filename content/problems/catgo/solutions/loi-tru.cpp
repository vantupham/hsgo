// LỜI GIẢI SAI (quá thời gian): ƯCLN bằng phép trừ — gcd(a, b) = gcd(a − b, b). Đúng, nhưng với
// a = 10^12, b = 1 cần 10^12 phép trừ. Phép chia lấy dư gộp nhiều phép trừ liên tiếp làm một.
#include <bits/stdc++.h>
using namespace std;
long long ucln(long long a, long long b) {
    if (a == 0) return b;
    if (b == 0) return a;
    while (a != b) { if (a > b) a -= b; else b -= a; }
    return a;
}
int main() {
    freopen("CATGO.INP", "r", stdin);
    freopen("CATGO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    long long g = 0;
    for (auto& x : a) { scanf("%lld", &x); g = ucln(g, x); }
    long long doan = 0;
    for (auto x : a) doan += x / g;
    printf("%lld %lld\n", g, doan);
}
