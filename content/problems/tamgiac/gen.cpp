// gen <nhóm 1..3> <seed>.  1: cạnh <= 1000, Q <= 100;  2: cạnh <= 1e9, Q <= 1e5;  3: cạnh <= 1e18, Q <= 1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll M = g == 1 ? 1000 : g == 2 ? 1000000000LL : 1000000000000000000LL;
    int q = g == 1 ? 100 : (seed == 1 ? 100000 : (int)rnd(1000, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll a, b, c;
        int kind = rnd(0, 9);
        if (kind == 0) { a = rnd(1, M / 2); b = rnd(1, M / 2); c = a + b; }                       // suy biến
        else if (kind == 1) { a = b = c = rnd(1, M); }                                            // đều
        else if (kind == 2) { a = b = rnd(1, M / 2); c = rnd(1, 2 * a - 1); }                     // cân
        else if (kind == 3) {                                                                     // vuông: bộ ba Pythagore (Euclid) nhân k
            ll lim = (ll)sqrtl((long double)M / 2);
            ll m = rnd(2, max(2LL, min(lim, (ll)40000))), n = rnd(1, m - 1);
            ll A = m * m - n * n, B = 2 * m * n, C = m * m + n * n;
            ll k = max(1LL, rnd(1, max(1LL, M / C)));
            a = A * k; b = B * k; c = C * k;
        } else if (kind == 4 && g >= 2) {
            // "Dương tính giả" khi tràn số: cạnh là bội của 2^s với (u²+v²-w²) chia hết cho 4 thì
            // tổng bình phương trùng nhau theo mod 2^(2s+2): s = 15 làm sai int (mod 2^32), s = 31 làm sai long long.
            int sh = g == 2 ? 15 : 31;
            ll lim = g == 2 ? 15000 : 230000000;
            ll u, v, w;
            do { u = rnd(2, lim); v = rnd(2, lim); w = rnd(max(u, v) + 1, u + v - 1); }
            while (((u * u + v * v - w * w) % 4 + 4) % 4 != 0 || u * u + v * v == w * w);
            a = u << sh; b = v << sh; c = w << sh;
        } else if (kind == 5) { a = rnd(1, M); b = rnd(1, M); c = rnd(1, M); }                    // ngẫu nhiên (thường KHONG/THUONG)
        else { a = rnd(M / 2, M); b = rnd(M / 2, M); c = rnd(max(a, b) - min(a, b) + 1, min(M, a + b - 1)); }
        if (rnd(0, 1)) swap(a, c);
        if (rnd(0, 1)) swap(b, c);
        printf("%lld %lld %lld\n", a, b, c);
    }
}
