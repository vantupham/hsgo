// gen <nhóm 1..2> <seed>.  1: T = 20 bộ, mỗi bộ N <= 6, M <= 8;  2: T <= 20, tổng N, tổng M <= 2*10^5.
// Mỗi bộ chọn một kiểu: 0 đi bộ ngẫu nhiên khép kín (đáp án 2); 1 đi bộ ngẫu nhiên hở (thường 1); 2 hai vòng khép kín rời
// nhau (bậc đều chẵn nhưng không liên thông: 0); 3 đi bộ khép kín + một khuyên ở điểm cô lập (0); 4 đồ thị ngẫu nhiên
// (thường 0); 5 đi bộ khép kín có nhiều khuyên (vẫn 2). Seed 1 của nhóm 2: một bộ duy nhất M = 2·10^5 (quay lui quá chậm).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6337);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int T = g == 2 && seed == 1 ? 1 : 20;
    int sumN = 200000, sumM = 200000;
    string s = to_string(T) + "\n";
    for (int tc = 0; tc < T; tc++) {
        int n, m, kieu = (tc + seed) % 6;
        if (g == 1) { n = rnd(2, 6); m = rnd(2, 8); }
        else if (T == 1) { n = 100000; m = 200000; kieu = 0; }
        else { n = rnd(2, sumN / (T - tc) ); m = rnd(2, sumM / (T - tc)); }
        if (g == 2 && T > 1) { sumN -= n; sumM -= m; }
        vector<pair<int, int>> e;
        auto walk = [&](int lo, int hi, int len, bool kin, int khuyen) {   // đi bộ trên đỉnh [lo, hi]
            int st = rnd(lo, hi), u = st;
            for (int i = 0; i < len - (kin ? 1 : 0); i++) { int v = rnd(0, 99) < khuyen ? u : (int)rnd(lo, hi); e.push_back({u, v}); u = v; }
            if (kin) e.push_back({u, st});
        };
        if (kieu == 0) walk(1, n, m, true, 3);
        else if (kieu == 1) walk(1, n, m, false, 3);
        else if (kieu == 2) { if (n < 4) n = 4; int h = n / 2; walk(1, h, max(2, m / 2), true, 0); walk(h + 1, n, max(2, m - m / 2), true, 0); }
        else if (kieu == 3) { if (n < 3) n = 3; walk(1, n - 1, max(1, m - 1), true, 0); e.push_back({n, n}); }
        else if (kieu == 4) { for (int i = 0; i < m; i++) e.push_back({(int)rnd(1, n), (int)rnd(1, n)}); }
        else walk(1, n, m, true, 30);
        // đổi tên đỉnh ngẫu nhiên
        vector<int> p(n + 1); iota(p.begin(), p.end(), 0);
        for (int i = n; i > 1; i--) swap(p[i], p[rnd(1, i)]);
        for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
        s += to_string(n) + " " + to_string(e.size()) + "\n";
        for (auto& [u, v] : e) { int a = p[u], b = p[v]; if (rnd(0, 1)) swap(a, b); s += to_string(a); s += ' '; s += to_string(b); s += '\n'; }
    }
    fputs(s.c_str(), stdout);
}
