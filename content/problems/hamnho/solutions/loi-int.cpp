// LỜI GIẢI SAI: có nhớ nhưng lưu kết quả bằng int — f(N) vượt 2^31 khi N lớn (khoảng N > 10^11).
#include <bits/stdc++.h>
using namespace std;
map<long long, int> nho;
int f(long long n) {
    if (n == 0) return 1;
    auto it = nho.find(n);
    if (it != nho.end()) return it->second;
    return nho[n] = f(n / 2) + f(n / 3);
}
int main() {
    freopen("HAMNHO.INP", "r", stdin);
    freopen("HAMNHO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { long long n; scanf("%lld", &n); printf("%d\n", f(n)); }
}
