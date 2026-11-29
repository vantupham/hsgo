// Máy ATM — đọc lệnh tới hết file; kiểm tra các lỗi của lệnh rút ĐÚNG THỨ TỰ ưu tiên.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ATM.INP", "r", stdin);
    freopen("ATM.OUT", "w", stdout);
    const long long PHI = 1100, MIN_CON_LAI = 50000, MAX_GD = 5000000, MAX_NGAY = 20000000;
    long long bal; scanf("%lld", &bal);
    long long withdrawn = 0;
    char cmd[8];
    while (scanf("%7s", cmd) == 1) {                     // không biết trước số lệnh: đọc tới khi hết
        if (cmd[0] == 'S') { printf("%lld\n", bal); continue; }
        long long x; scanf("%lld", &x);
        if (cmd[0] == 'G') { bal += x; printf("OK %lld\n", bal); continue; }
        if (x % 50000 != 0) puts("LOI_MENH_GIA");
        else if (x > MAX_GD) puts("VUOT_GD");
        else if (withdrawn + x > MAX_NGAY) puts("VUOT_NGAY");
        else if (bal - x - PHI < MIN_CON_LAI) puts("KHONG_DU");
        else { bal -= x + PHI; withdrawn += x; printf("OK %lld\n", bal); }
    }
}
