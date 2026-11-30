// LỜI GIẢI SAI: lấy mã đoạn bằng h[r] − h[l] · B^(r − l) (lệch một vị trí: phải là h[l − 1] và B^(r − l + 1)),
// nên ký tự đầu đoạn bị bỏ qua.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007, B = 131;
int main() {
    freopen("SOSANHDOAN.INP", "r", stdin);
    freopen("SOSANHDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    static char s[1000005]; scanf("%s", s);
    vector<ll> h(n + 1, 0), p(n + 1, 1);
    for (int i = 1; i <= n; i++) { h[i] = (h[i - 1] * B + s[i - 1]) % M; p[i] = p[i - 1] * B % M; }
    auto ma = [&](int l, int r) { return ((h[r] - h[l] * p[r - l]) % M + M) % M; };
    while (q--) {
        int a, b, c, d; scanf("%d %d %d %d", &a, &b, &c, &d);
        puts(b - a == d - c && ma(a, b) == ma(c, d) ? "CO" : "KHONG");
    }
}
