// LỜI GIẢI SAI: chỉ dùng một loại vé cho cả hành trình (thử cả ba loại, lấy rẻ nhất). Thường phải phối hợp nhiều loại vé.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VETAU.INP", "r", stdin);
    freopen("VETAU.OUT", "w", stdout);
    int n; long long a, b, c; scanf("%d %lld %lld %lld", &n, &a, &b, &c);
    vector<long long> d(n);
    for (auto& x : d) scanf("%lld", &x);
    long long best = a * n;
    for (int L : {7, 30}) {
        long long gia = L == 7 ? b : c, t = 0, het = LLONG_MIN;
        for (long long x : d) if (x > het) { t += gia; het = x + L - 1; }   // mua vé mới bắt đầu từ ngày chưa có vé
        best = min(best, t);
    }
    printf("%lld\n", best);
}
