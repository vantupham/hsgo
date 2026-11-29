// gen <nhóm 1..2> <seed>.  1: N <= 1e6;  2: N <= 1e12.  Q = 20 ở seed 1..3.
// Kiểu số: nguyên tố lớn, p·q với q nguyên tố lớn (thừa số còn lại), lũy thừa, tích nhiều số nhỏ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nt(ll x) { if (x < 2) return false; for (ll d = 2; d * d <= x; d++) if (x % d == 0) return false; return true; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 1000000 : 1000000000000LL;
    auto prime = [&](ll lo, ll hi) { ll x = rnd(lo, hi); while (x > lo && !nt(x)) x--; return nt(x) ? x : 2LL; };
    int q = seed <= 3 ? 20 : (int)rnd(1, 20);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 6); ll n;
        if (i == 0) n = 2;
        else if (seed <= 2 && i < 10) n = prime(M - 2000, M);                       // nguyên tố lớn: chậm nhất
        else if (t == 0) n = prime(M / 2, M);
        else if (t == 1) { ll p = prime(2, 1000); n = p * prime(max<ll>(2, M / p / 2), M / p); }   // thừa số lớn còn lại
        else if (t == 2) { ll p = prime(2, 50); n = p; while (n <= M / p) n *= p; }  // lũy thừa
        else if (t == 3) { n = 1; ll p = 2; while (true) { while (!nt(p)) p++; if (n > M / p) break; n *= p; if (rnd(0, 2) == 0 && n <= M / p) n *= p; p++; } }
        else if (t == 4 && g == 2) { ll p = prime(900000, 1000000); n = p * p <= M ? p * p : p; }   // bình phương số nguyên tố lớn
        else n = rnd(2, M);
        printf("%lld\n", n);
    }
}
