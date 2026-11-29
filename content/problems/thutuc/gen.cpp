// gen <nhóm 1..3> <seed>.  1: thủ tục 1 không gọi ai;  2: tổng số bước thực hiện <= 1e6;  3: M <= 1e5, tổng số từ <= 1e6
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2891336453u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int m = g == 3 ? (seed <= 2 ? 100000 : rnd(1, 100000)) : (seed <= 2 ? 1000 : rnd(1, 1000));
    vector<vector<string>> tt(m + 1);
    vector<ll> cnt(m + 2, 0);                                  // số bước thực hiện khi gọi thủ tục i (chặn trên)
    const ll CAP = 1000000;
    int budget = 1000000 - m;                                  // tổng số từ còn được dùng
    const string MV[] = {"U", "D", "L", "R"};
    for (int i = m; i >= 1; i--) {
        int k = rnd(1, max(1, min(8, budget / max(1, i))));
        for (int t = 0; t < k; t++) {
            bool call = g != 1 && i < m && rnd(0, 2);
            if (g == 1 && i == 1) call = false;
            if (call) {
                int j = seed == 1 && g == 3 ? i + 1 : rnd(i + 1, min(m, i + 5));
                if (g == 2 && cnt[i] + cnt[j] > CAP) { tt[i].push_back(MV[rnd(0, 3)]); cnt[i]++; continue; }
                tt[i].push_back(to_string(j)); cnt[i] = min<ll>(cnt[i] + cnt[j], (ll)4e18);
            } else { tt[i].push_back(MV[seed % 3 == 0 ? rnd(0, 1) * 3 : rnd(0, 3)]); cnt[i]++; }
        }
        budget -= k;
    }
    printf("%d\n", m);
    for (int i = 1; i <= m; i++) { printf("%d", (int)tt[i].size()); for (auto& t : tt[i]) printf(" %s", t.c_str()); printf("\n"); }
}
