// LỜI GIẢI SAI: coi ô trống khi ở một cấp nào đó HÀNG HOẶC CỘT rơi vào phần giữa — phải là CẢ HAI cùng ở khối giữa.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THAMSIER.INP", "r", stdin);
    freopen("THAMSIER.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    while (q--) {
        ll x, y; scanf("%lld %lld", &x, &y); x--; y--;
        bool tr = false;
        for (int k = 0; k < n; k++) { if (x % 3 == 1 || y % 3 == 1) { tr = true; break; } x /= 3; y /= 3; }
        puts(tr ? "." : "#");
    }
}
