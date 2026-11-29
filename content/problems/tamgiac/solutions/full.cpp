// Phân loại tam giác — sắp xếp 3 cạnh; bình phương cạnh tới 1e36 nên dùng __int128.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAMGIAC.INP", "r", stdin);
    freopen("TAMGIAC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long s[3]; scanf("%lld %lld %lld", &s[0], &s[1], &s[2]);
        sort(s, s + 3);
        long long x = s[0], y = s[1], z = s[2];
        const char* r;
        if (x + y <= z) r = "KHONG";                    // bằng nhau: tam giác suy biến, không phải tam giác
        else if (x == z) r = "DEU";
        else if (x == y || y == z) r = "CAN";
        else if ((__int128)x * x + (__int128)y * y == (__int128)z * z) r = "VUONG";
        else r = "THUONG";
        puts(r);
    }
}
