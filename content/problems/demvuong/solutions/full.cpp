// Đếm hình vuông trong lưới N x M ô: tổng_{s=1..k} (N-s+1)(M-s+1), k = min(N, M).
// Đặt a = N+1, b = M+1: tổng = k*a*b - (a+b)*k(k+1)/2 + k(k+1)(2k+1)/6. Kết quả tới ~3e26: dùng __int128.
#include <bits/stdc++.h>
using namespace std;
typedef __int128 i128;
void print(i128 x) {                                  // printf không in được __int128: tự tách chữ số
    if (x == 0) { puts("0"); return; }
    char buf[45]; int n = 0;
    while (x > 0) { buf[n++] = '0' + (int)(x % 10); x /= 10; }
    while (n) putchar(buf[--n]);
    putchar('\n');
}
int main() {
    freopen("DEMVUONG.INP", "r", stdin);
    freopen("DEMVUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n, m; scanf("%lld %lld", &n, &m);
        i128 k = min(n, m), a = n + 1, b = m + 1;
        i128 res = k * a * b - (a + b) * (k * (k + 1) / 2) + k * (k + 1) * (2 * k + 1) / 6;
        print(res);
    }
}
