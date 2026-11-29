// gen <nhóm 1..2> <seed>.  1: K <= 1e5;  2: K <= 1e18.  N lẻ (có trạng thái không nằm trên chu kỳ) và N chẵn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int N;
int buoc(int x) { return ((x << 1) ^ (x >> 1)) & ((1 << N) - 1); }
int dung(int x0, ll k) {                                   // lời giải đúng
    vector<int> ld(1 << N, -1), ls; int x = x0;
    while (ld[x] == -1) { ld[x] = ls.size(); ls.push_back(x); x = buoc(x); }
    ll s = ld[x], t = ls.size(); return k < t ? ls[k] : ls[s + (k - s) % (t - s)];
}
int saiChuKyDau(int x0, ll k) {                            // lời giải sai: chỉ chờ quay về trạng thái ban đầu
    vector<int> ls = {x0}; int x = buoc(x0);
    while (x != x0 && (int)ls.size() < (1 << N)) { ls.push_back(x); x = buoc(x); }
    return ls[k % ls.size()];
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 11);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int n = seed == 1 ? 20 : seed == 2 ? 19 : seed == 3 ? (int)(2 * rnd(5, 9) + 1) : (int)rnd(1, 20);
    ll k = g == 1 ? (seed <= 3 ? 100000 - rnd(0, 10) : rnd(0, 100000)) : (seed <= 3 ? 1000000000000000000LL - rnd(0, 1000) : rnd(0, 1000000000000000000LL));
    if (seed == 6) k = rnd(0, 3);
    string s;
    for (int i = 0; i < n; i++) s += char('0' + rnd(0, 1));
    if (seed == 5) s = string(n, '1');
    if (g == 2 && seed >= 2 && seed <= 4) {                // N lẻ có đoạn đầu: chọn trạng thái làm lời giải "chu kỳ từ đầu" sai
        const int odd[] = {5, 9, 11, 13, 17, 19};
        for (int it = 0; it < 100000; it++) {
            n = odd[rnd(0, 5)]; N = n; int x0 = (int)rnd(0, (1 << n) - 1);
            k = seed == 2 ? 1000000000000000000LL - rnd(0, 1000) : rnd(1, 1000000000000000000LL);
            if (dung(x0, k) != saiChuKyDau(x0, k)) { s.clear(); for (int i = 0; i < n; i++) s += char('0' + (x0 >> i & 1)); break; }
        }
    }
    printf("%d %lld\n%s\n", n, k, s.c_str());
}
