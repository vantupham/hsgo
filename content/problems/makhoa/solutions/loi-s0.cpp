// LỜI GIẢI SAI: coi S = 0 là luôn không có đáp án. Với N = 1 thì số 0 (một chữ số) có tổng chữ số bằng 0.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAKHOA.INP", "r", stdin);
    freopen("MAKHOA.OUT", "w", stdout);
    long long n, s; scanf("%lld %lld", &n, &s);
    if (s > 9 * n || s == 0) { puts("-1"); return 0; }
    string nho(n, '0'), lon(n, '0');
    long long r = s;
    for (long long i = 0; i < n; i++) { long long d = min(9LL, r); lon[i] = '0' + d; r -= d; }
    r = s;
    for (long long i = n - 1; i >= 1; i--) { long long d = min(9LL, r - 1); nho[i] = '0' + d; r -= d; }
    nho[0] = '0' + r;
    puts(nho.c_str()); puts(lon.c_str());
}
