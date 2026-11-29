// LỜI GIẢI SAI: Miller–Rabin đúng thuật toán nhưng chỉ thử một cơ số a = 2. Các "giả nguyên tố mạnh cơ số 2"
// như 2047 = 23 · 89 hay 3277 = 29 · 113 lọt qua.
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
ull nhanMod(ull a, ull b, ull m) { return (unsigned __int128)a * b % m; }
ull luyThua(ull a, ull e, ull m) { ull r = 1; a %= m; while (e) { if (e & 1) r = nhanMod(r, a, m); a = nhanMod(a, a, m); e >>= 1; } return r; }
bool laNguyenTo(ull n) {
    if (n < 2) return false;
    if (n % 2 == 0) return n == 2;
    ull d = n - 1; int s = 0; while (d % 2 == 0) { d /= 2; s++; }
    ull x = luyThua(2, d, n);
    if (x == 1 || x == n - 1) return true;
    for (int r = 1; r < s; r++) { x = nhanMod(x, x, n); if (x == n - 1) return true; }
    return false;
}
int main() {
    freopen("KIEMTRANT.INP", "r", stdin);
    freopen("KIEMTRANT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ull n; scanf("%llu", &n); puts(laNguyenTo(n) ? "CO" : "KHONG"); }
}
