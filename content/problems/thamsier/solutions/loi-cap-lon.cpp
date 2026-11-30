// LỜI GIẢI SAI: chỉ xét khối giữa ở cấp lớn nhất — quên rằng mỗi khối con cũng có khối giữa trống, và cứ thế xuống các cấp nhỏ hơn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THAMSIER.INP", "r", stdin);
    freopen("THAMSIER.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    ll canh = 1; for (int i = 0; i < n; i++) canh *= 3;
    while (q--) {
        ll x, y; scanf("%lld %lld", &x, &y);
        ll s = canh / 3;
        bool tr = n > 0 && (x - 1) / s == 1 && (y - 1) / s == 1;
        puts(tr ? "." : "#");
    }
}
