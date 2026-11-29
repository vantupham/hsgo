// gen <nhóm 1..3> <seed>.  Tọa độ <= 100 / 1e4 / 1e9.  Mỗi seed một kiểu sắp đặt.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 1442695040888963407ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 100 : g == 2 ? 10000 : 1000000000;
    ll t[3][4];
    auto rect = [&](ll* r, ll lo, ll hi) { ll a = rnd(lo, hi - 1), b = rnd(lo, hi - 1), c = rnd(lo, hi - 1), d = rnd(lo, hi - 1);
        if (a > b) swap(a, b); if (c > d) swap(c, d); if (a == b) b++; if (c == d) d++; r[0] = a; r[1] = c; r[2] = b; r[3] = d; };
    int kind = (seed - 1) % 6;
    if (kind == 0) {                       // cả ba chồng lên nhau ở giữa (có vùng ba lớp), thảm lớn
        for (int i = 0; i < 3; i++) { t[i][0] = rnd(0, M / 3); t[i][1] = rnd(0, M / 3); t[i][2] = rnd(2 * M / 3, M); t[i][3] = rnd(2 * M / 3, M); }
        if (seed == 1) { t[0][0] = t[0][1] = 0; t[0][2] = t[0][3] = M; }
    } else if (kind == 1) {                // ba thảm rời nhau theo đường chéo: lệch cả hai trục
        ll s = M / 3;
        for (int i = 0; i < 3; i++) { t[i][0] = i * s; t[i][1] = (2 - i) * s; t[i][2] = i * s + rnd(1, s - (i < 2)); t[i][3] = (2 - i) * s + rnd(1, s - (i > 0)); }
        if (rnd(0, 1)) for (int i = 0; i < 3; i++) { t[i][1] = i * s; t[i][3] = i * s + rnd(1, s - 1); }
    } else if (kind == 2) {                // hình chữ thập: hai thảm cắt nhau, thảm thứ ba ở góc xa
        t[0][0] = 0; t[0][1] = M / 3; t[0][2] = M * 2 / 3; t[0][3] = M / 2;
        t[1][0] = M / 6; t[1][1] = 0; t[1][2] = M / 3; t[1][3] = M * 2 / 3;
        t[2][0] = M * 3 / 4; t[2][1] = M * 3 / 4; t[2][2] = M; t[2][3] = M;
    } else if (kind == 3) {                // lồng nhau / trùng nhau / chung cạnh
        rect(t[0], 0, M); ll w = t[0][2] - t[0][0], h = t[0][3] - t[0][1];
        t[1][0] = t[0][0] + rnd(0, w - 1); t[1][1] = t[0][1] + rnd(0, h - 1); t[1][2] = rnd(t[1][0] + 1, t[0][2]); t[1][3] = rnd(t[1][1] + 1, t[0][3]);
        if (t[0][2] < M) { t[2][0] = t[0][2]; t[2][1] = t[0][1]; t[2][2] = rnd(t[0][2] + 1, M); t[2][3] = t[0][3]; }
        else for (int k = 0; k < 4; k++) t[2][k] = t[1][k];
    } else {                               // ngẫu nhiên, vùng nhỏ để hay chồng lên nhau
        ll lo = rnd(0, M / 2), hi = rnd(lo + 2, M);
        for (int i = 0; i < 3; i++) rect(t[i], lo, hi);
    }
    for (int i = 0; i < 3; i++) printf("%lld %lld %lld %lld\n", t[i][0], t[i][1], t[i][2], t[i][3]);
}
