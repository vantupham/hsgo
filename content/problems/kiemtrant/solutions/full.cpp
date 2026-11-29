// Kiểm tra nguyên tố lớn — Miller–Rabin. Viết N − 1 = d · 2^s (d lẻ). Với số nguyên tố N và mọi a:
//   hoặc a^d ≡ 1, hoặc một trong a^d, a^(2d), …, a^(2^(s−1)·d) ≡ −1 (mod N)
// (vì x² ≡ 1 mod số nguyên tố chỉ có hai nghiệm ±1). Hợp số N gần như luôn vi phạm điều này với một a nào đó.
// Với N < 2^64, thử 7 cơ số 2, 325, 9375, 28178, 450775, 9780504, 1795265022 là đủ chắc chắn (đã được kiểm chứng).
// Phép nhân theo modulo N tới 10^18 cần __int128.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ull nhanMod(ull a, ull b, ull m) { return (unsigned __int128)a * b % m; }
ull luyThua(ull a, ull e, ull m) { ull r = 1; a %= m; while (e) { if (e & 1) r = nhanMod(r, a, m); a = nhanMod(a, a, m); e >>= 1; } return r; }
bool laNguyenTo(ull n) {
    if (n < 2) return false;
    for (ull p : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}) { if (n % p == 0) return n == p; }
    ull d = n - 1; int s = 0;
    while (d % 2 == 0) { d /= 2; s++; }
    for (ull a : {2ULL, 325ULL, 9375ULL, 28178ULL, 450775ULL, 9780504ULL, 1795265022ULL}) {
        if (a % n == 0) continue;
        ull x = luyThua(a, d, n);
        if (x == 1 || x == n - 1) continue;
        bool hop = true;
        for (int r = 1; r < s && hop; r++) { x = nhanMod(x, x, n); if (x == n - 1) hop = false; }
        if (hop) return false;              // a là "nhân chứng": N chắc chắn là hợp số
    }
    return true;
}
int main() {
    freopen("KIEMTRANT.INP", "r", stdin);
    freopen("KIEMTRANT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ull n; scanf("%llu", &n); puts(laNguyenTo(n) ? "CO" : "KHONG"); }
}
