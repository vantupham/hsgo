// LỜI GIẢI SAI: quên lấy trị tuyệt đối — đỉnh cho theo chiều kim đồng hồ thì ra diện tích âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DAGIAC.INP", "r", stdin);
    freopen("DAGIAC.OUT", "w", stdout);
    int n; scanf("%d", &n); vector<ll> x(n), y(n); for (int i = 0; i < n; i++) scanf("%lld %lld", &x[i], &y[i]);
    ll s2 = 0; for (int i = 0; i < n; i++) { int j = (i + 1) % n; s2 += x[i] * y[j] - x[j] * y[i]; }
    printf("%lld%s\n", s2 / 2, s2 % 2 ? ".5" : "");
}
