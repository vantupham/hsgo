// gen <nhóm 1..2> <seed>.  1: |s| <= 100, K <= 1000;  2: |s| <= 1e5, K <= 1e12
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int n = g == 1 ? (int)rnd(1, 100) : (seed <= 2 ? 100000 : (int)rnd(1, 100000));
    ll k = g == 1 ? rnd(1, 1000) : (seed == 1 ? 1000000000000LL : rnd(1, 1000000000000LL));
    string s(n, 'F');
    for (auto& c : s) { int r = rnd(0, 9); c = r < 6 ? 'F' : r < 8 ? 'L' : 'R'; }
    int kind = seed % 3;
    if (kind == 0) {                                   // ép hướng cuối không đổi: số R - số L chia hết cho 4
        int bal = 0; for (char c : s) bal += c == 'R' ? 1 : c == 'L' ? -1 : 0;
        int fix = ((bal % 4) + 4) % 4;                  // thay vài lệnh F cuối bằng L
        for (int i = n - 1; i >= 0 && fix > 0; i--) if (s[i] == 'F') { s[i] = 'L'; fix--; }
    }
    if (seed == 1 && g == 2) s = string(n, 'F');       // đi thẳng 1e5 * 1e12 = 1e17
    printf("%s %lld\n", s.c_str(), k);
}
