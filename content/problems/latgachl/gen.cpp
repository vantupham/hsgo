// gen <nhóm 1..2> <seed>.  1: K <= 10;  2: K <= 60.  Q = 10^5 (seed 1..3).
// Ô khuyết: góc sân, sát tâm, ngẫu nhiên. Câu hỏi: ngẫu nhiên, sát tâm các cấp, sát ô khuyết. Không hỏi đúng ô khuyết.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2129);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MK = g == 1 ? 10 : 60;
    int K = seed <= 3 ? MK : (int)rnd(1, MK);
    ll n = 1LL << K;
    ll hr, hc;
    if (seed == 1) { hr = 1; hc = 1; } else if (seed == 2) { hr = n / 2; hc = n / 2 + 1; } else { hr = rnd(1, n); hc = rnd(1, n); }
    int q = seed <= 3 ? 100000 : (int)rnd(1, 100000);
    string s = to_string(K) + " " + to_string(hr) + " " + to_string(hc) + " " + to_string(q) + "\n";
    for (int i = 0; i < q; i++) {
        ll r, c; int t = (int)rnd(0, 3);
        do {
            if (t == 0) { ll h = 1LL << rnd(0, K - 1); ll br = rnd(0, n / (2 * h) - 1) * 2 * h, bc = rnd(0, n / (2 * h) - 1) * 2 * h;
                          r = br + h + rnd(0, 1); c = bc + h + rnd(0, 1); }
            else if (t == 1) { r = min(n, max(1LL, hr + rnd(-2, 2))); c = min(n, max(1LL, hc + rnd(-2, 2))); }
            else { r = rnd(1, n); c = rnd(1, n); }
            t = 2;
        } while (r == hr && c == hc);
        s += to_string(r) + " " + to_string(c) + "\n";
    }
    fputs(s.c_str(), stdout);
}
