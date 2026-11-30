// LỜI GIẢI SAI: chỉ so sánh hai phương án cho CẢ hàng rào — sơn dọc hết (N nét) hoặc chỉ dùng nét ngang
// (Σ max(0, hᵢ − hᵢ₋₁) nét). Bỏ qua cách phối hợp: quét ngang phần thấp, rồi sơn dọc vài tấm cao.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SONHANGRAO.INP", "r", stdin);
    freopen("SONHANGRAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long truoc = 0, ngang = 0;
    for (int i = 0; i < n; i++) { long long x; scanf("%lld", &x); ngang += max(0LL, x - truoc); truoc = x; }
    printf("%lld\n", min((long long)n, ngang));
}
