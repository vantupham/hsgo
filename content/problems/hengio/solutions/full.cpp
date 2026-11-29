// Đồng hồ hẹn giờ — đổi hết ra giây, dùng chia nguyên và chia lấy dư. O(1).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HENGIO.INP", "r", stdin);
    freopen("HENGIO.OUT", "w", stdout);
    int h, m, s;
    long long T;
    scanf("%d:%d:%d", &h, &m, &s);
    scanf("%lld", &T);
    long long tot = h * 3600LL + m * 60 + s + T;
    long long d = tot / 86400, r = tot % 86400;
    printf("%02lld:%02lld:%02lld %lld\n", r / 3600, r % 3600 / 60, r % 60, d);
}
