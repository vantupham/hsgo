// gen <nhóm 1..3> <seed>.  1: Q <= 10, n <= 10^6, m <= 10^9;  2: Q <= 10^4, m <= 10^9;  3: Q <= 10^4, m <= 10^18.
// Mỗi file trộn các loại câu hỏi: m hợp số (lũy thừa của 2, tích hai số), m nguyên tố với a ≡ 1 (mod m), m = 1,
// a = 0, a ≥ m, n = 0, n lớn nhất; m lớn sát giới hạn (nhóm 3: tích tràn long long nếu không dùng __int128).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4241);
    auto rnd = [&](ull l, ull r) { return rng() % (r - l + 1) + l; };
    ull MAXM = g == 3 ? 1000000000000000000ULL : 1000000000ULL;
    ull MAXN = g == 1 ? 1000000ULL : 1000000000000000000ULL;
    ull MAXA = 1000000000000000000ULL;
    int q = g == 1 ? 10 : (seed <= 3 ? 10000 : (int)rnd(1, 10000));
    printf("%d\n", q);
    const ull PR = g == 3 ? 999999999999999989ULL : 999999937ULL;   // số nguyên tố sát giới hạn
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 9);
        ull a = rnd(0, MAXA), n = rnd(0, MAXN), m = rnd(MAXM / 2, MAXM);
        if (t == 0) m = 1ULL << (g == 3 ? 59 : 29);                          // hợp số: lũy thừa của 2
        else if (t == 1) { ull x = rnd(2, g == 3 ? 1000000000ULL : 30000ULL); m = x * rnd(2, x); }  // hợp số
        else if (t == 2) { m = PR; a = rnd(0, MAXA / PR - 1) * PR + 1; }      // m nguyên tố, a ≡ 1
        else if (t == 3) m = PR;                                              // m nguyên tố
        else if (t == 4) m = rnd(1, 3);
        else if (t == 5) a = rnd(0, 1) ? 0 : 1;
        else if (t == 6) n = rnd(0, 1) ? 0 : MAXN;
        else if (t == 7) { m = MAXM - rnd(0, 5); n = MAXN - rnd(0, 5); }
        if (m > MAXM) m = MAXM;
        printf("%llu %llu %llu\n", a, n, m);
    }
}
