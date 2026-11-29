// LỜI GIẢI SAI: ƯCLN đúng nhưng đếm tổng số đoạn bằng int — tổng có thể tới 10^17.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CATGO.INP", "r", stdin);
    freopen("CATGO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    long long g = 0;
    for (auto& x : a) { scanf("%lld", &x); g = __gcd(g, x); }
    int doan = 0;
    for (auto x : a) doan += x / g;
    printf("%lld %d\n", g, doan);
}
