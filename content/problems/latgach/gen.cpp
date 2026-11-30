// gen <nhóm 1..2> <seed>.  1: M·N <= 16;  2: M <= 7, N <= 8.
// seed 1: phòng trống lớn nhất;  2: vài cột nhà rải rác (thêm một ô để số ô cần lát chẵn);  3: nhiều cột nhà;
// còn lại: kích thước ngẫu nhiên, có phòng một hàng và có trường hợp số ô lẻ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 257);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int m, n;
    if (g == 1) { if (seed <= 3) { m = 4; n = 4; } else { m = (int)rnd(1, 7); n = (int)rnd(1, min(8, 16 / m)); } }
    else { if (seed <= 3) { m = 7; n = 8; } else { m = (int)rnd(1, 7); n = (int)rnd(1, 8); } }
    int p = seed == 1 ? 0 : seed == 2 ? 6 : seed == 3 ? 20 : (int)rnd(0, 25);
    vector<string> a(m, string(n, '.'));
    int dot = 0;
    for (auto& s : a) for (auto& c : s) { if (rnd(0, 99) < p) c = '#'; else dot++; }
    if (dot % 2 && seed % 3 != 0) {                    // thường làm cho số ô cần lát chẵn
        for (auto& s : a) for (auto& c : s) if (c == '.' && dot % 2) { c = '#'; dot--; }
    }
    printf("%d %d\n", m, n);
    for (auto& s : a) puts(s.c_str());
}
