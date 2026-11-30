// LỜI GIẢI SAI: đếm mọi cặp ước d <= N / d, quên điều kiện d và N / d cùng tính chẵn lẻ (nếu khác thì x, y không nguyên).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HIEUBP.INP", "r", stdin);
    freopen("HIEUBP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); ll c = 0; for (ll d = 1; d * d <= n; d++) if (n % d == 0) c++; printf("%lld\n", c); }
}
