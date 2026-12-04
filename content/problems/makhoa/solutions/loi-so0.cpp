// LỜI GIẢI SAI: số nhỏ nhất dựng bằng cách dồn tổng về bên phải nhưng QUÊN chừa 1 cho chữ số đầu — có thể ra số bắt đầu bằng 0
// (N = 3, S = 9 ra 009 thay vì 108).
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
    for (long long i = n - 1; i >= 0; i--) { long long d = min(9LL, r); nho[i] = '0' + d; r -= d; }
    puts(nho.c_str()); puts(lon.c_str());
}
