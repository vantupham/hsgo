// gen <nhóm 1..2> <seed>.  1: R <= 10^6;  2: R <= 10^18.  Q = 10^5 (seed 1..3).
// Có đoạn một đèn, đoạn bắt đầu ở 1, đoạn quanh các lũy thừa của 2, đoạn dài nhất.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3571);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MX = g == 1 ? 1000000 : 1000000000000000000LL;
    int maxk = g == 1 ? 19 : 59;
    int q = seed <= 3 ? 100000 : (int)rnd(1, 100000);
    string s = to_string(q) + "\n";
    for (int i = 0; i < q; i++) {
        ll L, R; int t = (int)rnd(0, 5);
        if (i == 0) { L = 1; R = MX; }
        else if (t == 0) { L = R = rnd(1, MX); }
        else if (t == 1) { L = 1; R = rnd(1, MX); }
        else if (t == 2) { ll P = 1LL << rnd(0, maxk); L = max(1LL, P - rnd(0, 3)); R = min(MX, P + rnd(0, 3)); if (L > R) swap(L, R); }
        else { L = rnd(1, MX); R = rnd(1, MX); if (L > R) swap(L, R); }
        s += to_string(L) + " " + to_string(R) + "\n";
    }
    fputs(s.c_str(), stdout);
}
