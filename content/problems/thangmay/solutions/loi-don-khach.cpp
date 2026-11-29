// LỜI GIẢI SAI: chỉ cộng quãng đường chở khách |bᵢ − aᵢ|, quên quãng đường thang máy đi tới tầng aᵢ để đón.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THANGMAY.INP", "r", stdin);
    freopen("THANGMAY.OUT", "w", stdout);
    ll h; int n; scanf("%lld %d", &h, &n);
    ll tong = 0, doi = 0; int cu = 0;
    for (int i = 0; i < n; i++) {
        ll a, b; scanf("%lld %lld", &a, &b);
        if (a == b) continue;
        int c = b > a ? 1 : -1;
        if (cu != 0 && c != cu) doi++;
        cu = c; tong += llabs(b - a);
    }
    printf("%lld\n%lld\n", tong, doi);
}
