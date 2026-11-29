// Tiền điện bậc thang — lời giải đầy đủ: long long + scanf/printf (đọc/ghi nhanh).
#include <bits/stdc++.h>
using namespace std;
const long long LIM[6] = {50, 100, 200, 300, 400, LLONG_MAX};   // mốc trên của từng bậc (kWh)
const long long GIA[6] = {1700, 1750, 2050, 2600, 2900, 3000};   // đơn giá (đồng/kWh)
long long tien(long long k) {
    long long s = 0, prev = 0;
    for (int i = 0; i < 6 && k > prev; i++) {
        long long dung = min(k, LIM[i]) - prev;   // số kWh rơi vào bậc i
        s += dung * GIA[i];
        prev = LIM[i];
    }
    return s;
}
int main() {
    freopen("TIENDIEN.INP", "r", stdin);
    freopen("TIENDIEN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long tong = 0;
    for (int i = 0; i < n; i++) {
        long long k; scanf("%lld", &k);
        long long t = tien(k);
        tong += t;
        printf("%lld\n", t);
    }
    printf("%lld\n", tong);
}
