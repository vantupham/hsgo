// LỜI GIẢI SAI: đệ quy đúng định nghĩa nhưng không nhớ — cùng một f(x) bị tính lại rất nhiều lần.
// Số lần gọi xấp xỉ 2 · f(N): khoảng 4·10^14 lần với N = 10^18, quá thời gian.
#include <bits/stdc++.h>
using namespace std;
long long f(long long n) { return n == 0 ? 1 : f(n / 2) + f(n / 3); }
int main() {
    freopen("HAMNHO.INP", "r", stdin);
    freopen("HAMNHO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { long long n; scanf("%lld", &n); printf("%lld\n", f(n)); }
}
