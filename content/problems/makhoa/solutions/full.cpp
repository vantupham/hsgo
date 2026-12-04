// Mã khoá theo tổng chữ số — tìm số nhỏ nhất và lớn nhất có đúng N chữ số (không có số 0 ở đầu, trừ khi N = 1) và tổng chữ số S.
// Lớn nhất: tham lam từ trái sang, mỗi chữ số lấy lớn nhất có thể: min(9, phần tổng còn lại).
// Nhỏ nhất: từ PHẢI sang trái, các chữ số cuối lấy lớn nhất có thể nhưng chừa lại ít nhất 1 cho chữ số đầu; chữ số đầu nhận phần còn
// lại. (Chữ số ở hàng cao càng nhỏ càng tốt ⇔ dồn tổng về hàng thấp.) Không có số nào khi S > 9N, hoặc S = 0 mà N > 1. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAKHOA.INP", "r", stdin);
    freopen("MAKHOA.OUT", "w", stdout);
    long long n, s; scanf("%lld %lld", &n, &s);
    if (s > 9 * n || (s == 0 && n > 1)) { puts("-1"); return 0; }
    string nho(n, '0'), lon(n, '0');
    long long r = s;
    for (long long i = 0; i < n; i++) { long long d = min(9LL, r); lon[i] = '0' + d; r -= d; }
    r = s;
    for (long long i = n - 1; i >= 1; i--) { long long d = min(9LL, r - 1); nho[i] = '0' + d; r -= d; }   // chừa 1 cho chữ số đầu
    nho[0] = '0' + r;                                                                                   // n = 1: nhận cả s (kể cả 0)
    puts(nho.c_str()); puts(lon.c_str());
}
