// Robot lặp lệnh — chạy chuỗi lệnh MỘT lần để biết độ dời (dx, dy) và hướng cuối.
// Nếu hướng cuối không đổi: mỗi lần lặp dời thêm (dx, dy) => K * (dx, dy).
// Nếu hướng đổi: sau 4 lần lặp robot về đúng chỗ và hướng ban đầu => chỉ cần chạy K mod 4 lần.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int DX[4] = {0, 1, 0, -1}, DY[4] = {1, 0, -1, 0};   // Bắc, Đông, Nam, Tây
int main() {
    freopen("ROBOT.INP", "r", stdin);
    freopen("ROBOT.OUT", "w", stdout);
    static char s[100005];
    ll k; scanf("%s %lld", s, &k);
    int n = strlen(s);
    auto runOnce = [&](ll& x, ll& y, int& d) {
        for (int i = 0; i < n; i++) {
            if (s[i] == 'F') { x += DX[d]; y += DY[d]; }
            else if (s[i] == 'R') d = (d + 1) % 4;
            else d = (d + 3) % 4;
        }
    };
    ll x = 0, y = 0; int d = 0;
    runOnce(x, y, d);
    if (d == 0) { printf("%lld %lld\n", x * k, y * k); return 0; }
    x = 0; y = 0; d = 0;
    for (ll t = 0; t < k % 4; t++) runOnce(x, y, d);
    printf("%lld %lld\n", x, y);
}
