// LỜI GIẢI SAI: rút gọn bằng % thông thường — với a âm, a % m âm; và dù a >= b, sau khi rút gọn a % m − b % m
// vẫn có thể âm (10 − 3 với m = 7: 3 − 3 = 0, nhưng 8 − 6 với m = 7: 1 − 6 = −5).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DUAM.INP", "r", stdin);
    freopen("DUAM.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m);
        a %= m; b %= m;
        printf("%lld %lld %lld\n", (a + b) % m, (a - b) % m, a * b % m);
    }
}
