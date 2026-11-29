// LỜI GIẢI SAI: kiểm tra số dư trước các lỗi khác (sai thứ tự ưu tiên).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ATM.INP", "r", stdin);
    freopen("ATM.OUT", "w", stdout);
    long long bal, withdrawn = 0; scanf("%lld", &bal); char cmd[8];
    while (scanf("%7s", cmd) == 1) {
        if (cmd[0] == 'S') { printf("%lld\n", bal); continue; }
        long long x; scanf("%lld", &x);
        if (cmd[0] == 'G') { bal += x; printf("OK %lld\n", bal); continue; }
        if (bal - x - 1100 < 50000) puts("KHONG_DU"); else if (x % 50000) puts("LOI_MENH_GIA"); else if (x > 5000000) puts("VUOT_GD");
        else if (withdrawn + x > 20000000) puts("VUOT_NGAY"); else { bal -= x + 1100; withdrawn += x; printf("OK %lld\n", bal); }
    }
}
