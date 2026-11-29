// LỜI GIẢI SAI: chỉ dùng phép thử Fermat a^(N−1) ≡ 1 (mod N) với a = 2, 3, 5, 7. Số Carmichael như
// 294409 = 37 · 73 · 109 thỏa mãn điều này với MỌI a nguyên tố cùng nhau với nó, nên bị coi là số nguyên tố.
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
ull nhanMod(ull a, ull b, ull m) { return (unsigned __int128)a * b % m; }
ull luyThua(ull a, ull e, ull m) { ull r = 1; a %= m; while (e) { if (e & 1) r = nhanMod(r, a, m); a = nhanMod(a, a, m); e >>= 1; } return r; }
int main() {
    freopen("KIEMTRANT.INP", "r", stdin);
    freopen("KIEMTRANT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ull n; scanf("%llu", &n);
        bool nt = n >= 2;
        for (ull a : {2, 3, 5, 7}) { if (n == a) break; if (n % a == 0 || luyThua(a, n - 1, n) != 1) { nt = false; break; } }
        puts(nt ? "CO" : "KHONG");
    }
}
