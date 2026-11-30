// LỜI GIẢI SAI: chỉ lấy d < N / d (bỏ d = N / d), tức là bỏ nghiệm y = 0 khi N là số chính phương (ví dụ 9 = 3² − 0²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HIEUBP.INP", "r", stdin);
    freopen("HIEUBP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); ll c = 0; for (ll d = 1; d * d < n; d++) if (n % d == 0 && (d - n / d) % 2 == 0) c++; printf("%lld\n", c); }
}
