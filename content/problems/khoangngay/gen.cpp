// gen <nhóm 1..3> <seed>.  1: cùng năm, năm <= 3000;  2: năm <= 3000, Q <= 1e4;  3: năm <= 1e9, Q <= 1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
mt19937_64 rng;
ll rnd(ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); }
bool nhuan(ll y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
int dim(int m, ll y) { static const int t[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; return m == 2 && nhuan(y) ? 29 : t[m]; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 0xBF58476D1CE4E5B9ull + g);
    ll maxY = g == 3 ? 1000000000 : 3000;
    int q = g == 3 ? (seed <= 2 ? 100000 : (int)rnd(1, 100000)) : (seed <= 2 ? 10000 : (int)rnd(1, 10000));
    static const ll Y[] = {1900, 2000, 2100, 2024, 2023, 1600, 1700, 2400, 4, 1};
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        auto year = [&]() { return rnd(0, 2) == 0 ? Y[rnd(0, 9)] : rnd(1, maxY); };
        ll y1 = year(), y2 = g == 1 ? y1 : year();
        if (g == 3 && seed == 1) { y1 = rnd(1, 10); y2 = rnd(maxY - 10, maxY); }
        int m1 = (int)rnd(1, 12), m2 = (int)rnd(1, 12);
        if (g == 1 && rnd(0, 1)) { m1 = (int)rnd(1, 2); m2 = (int)rnd(3, 12); }             // khoảng chứa ngày 29/02
        int d1 = (int)rnd(1, dim(m1, y1)), d2 = (int)rnd(1, dim(m2, y2));
        if (make_tuple(y1, m1, d1) > make_tuple(y2, m2, d2)) { swap(y1, y2); swap(m1, m2); swap(d1, d2); }
        printf("%d %d %lld %d %d %lld\n", d1, m1, y1, d2, m2, y2);
    }
}
