// LỜI GIẢI SAI: dùng thẳng (long long)sqrt(x) và cbrt(x) bằng double. cbrt(1000) có thư viện trả 9.9999… (ra 9);
// với x = 10^18 − 1, sqrt cho đúng 10^9
// (double làm tròn lên), nên đếm thừa số 10^18 không nằm trong đoạn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHINHPHUONG.INP", "r", stdin);
    freopen("CHINHPHUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll l, r; scanf("%lld %lld", &l, &r);
        ll a = (ll)sqrt((double)r) - (ll)sqrt((double)(l - 1));
        ll b = (ll)cbrt((double)r) - (ll)cbrt((double)(l - 1));
        printf("%lld %lld\n", a, b);
    }
}
