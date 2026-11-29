// gen <nhóm 1..2> <seed>.  1: N <= 1e9;  2: N <= 1e18.
// Gồm: số nguyên tố lớn, tích hai số nguyên tố gần nhau, bình phương số nguyên tố, số Carmichael (6k+1)(12k+1)(18k+1),
// giả nguyên tố mạnh cơ số 2, số nhỏ (1, 2, 3, 4).
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
ull nhanMod(ull a, ull b, ull m) { return (unsigned __int128)a * b % m; }
ull luyThua(ull a, ull e, ull m) { ull r = 1; a %= m; while (e) { if (e & 1) r = nhanMod(r, a, m); a = nhanMod(a, a, m); e >>= 1; } return r; }
bool mr(ull n) {
    if (n < 2) return false;
    for (ull p : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}) if (n % p == 0) return n == p;
    ull d = n - 1; int s = 0; while (d % 2 == 0) { d /= 2; s++; }
    for (ull a : {2ULL, 325ULL, 9375ULL, 28178ULL, 450775ULL, 9780504ULL, 1795265022ULL}) {
        if (a % n == 0) continue; ull x = luyThua(a, d, n); if (x == 1 || x == n - 1) continue;
        bool h = true; for (int r = 1; r < s && h; r++) { x = nhanMod(x, x, n); if (x == n - 1) h = false; } if (h) return false;
    }
    return true;
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x4F1BBCDCBFA53E0Bull + g);
    auto rnd = [&](ull l, ull r) { return (ull)(rng() % (r - l + 1)) + l; };
    ull M = g == 1 ? 1000000000ULL : 1000000000000000000ULL;
    ull rt = g == 1 ? 31622 : 1000000000;
    auto prime = [&](ull lo, ull hi) { ull x = rnd(lo, hi); while (!mr(x)) x = x > lo ? x - 1 : hi; return x; };
    vector<ull> spsp = {2047, 3277, 4033, 4681, 8321, 15841, 29341, 42799, 49141, 52633, 65281, 74665, 80581, 85489, 88357, 90751,
                        1373653, 25326001, 3215031751ULL, 2152302898747ULL, 3474749660383ULL, 341550071728321ULL};
    int q = seed <= 3 ? 1000 : (int)rnd(1, 1000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 7); ull n;
        if (i < 4) n = i + 1;
        else if (t == 0) n = prime(M / 2, M);
        else if (t == 1) { ull p = prime(rt / 2, rt); ull r = prime(rt / 2, rt); n = p * r; if (n > M) n = p; }
        else if (t == 2) { ull p = prime(rt / 2, rt); n = p * p <= M ? p * p : p; }
        else if (t == 3) {                                                   // số Carmichael dạng Chernick
            ull kmax = g == 1 ? 70 : 90000; n = 0;
            for (int it = 0; it < 2000 && !n; it++) { ull k = rnd(1, kmax); ull a = 6 * k + 1, b = 12 * k + 1, c = 18 * k + 1;
                if (mr(a) && mr(b) && mr(c) && (unsigned __int128)a * b * c <= M) n = a * b * c; }
            if (!n) n = 294409;
        }
        else if (t == 4) { do n = spsp[rnd(0, spsp.size() - 1)]; while (n > M); }
        else n = rnd(1, M);
        printf("%llu\n", n);
    }
}
