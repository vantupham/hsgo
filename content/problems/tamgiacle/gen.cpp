// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 10^18.  Q = 10^5 (seed 1..3).
// Có N = 0, 1, lũy thừa của 2, 2^k − 1 (mọi bit 1), N lớn nhất.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1999);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MX = g == 1 ? 2000 : 1000000000000000000LL;
    int maxk = g == 1 ? 10 : 59;
    int q = seed <= 3 ? (g == 1 ? 2001 : 100000) : (int)rnd(1, 100000);
    string s = to_string(q) + "\n";
    for (int i = 0; i < q; i++) {
        ll n; int t = (int)rnd(0, 4);
        if (g == 1 && seed <= 3) n = i;                         // mọi N từ 0 tới 2000
        else if (i == 0) n = MX; else if (i == 1) n = 0;
        else if (t == 0) n = 1LL << rnd(0, maxk);
        else if (t == 1) n = (1LL << rnd(1, maxk + 1)) - 1;
        else n = rnd(0, MX);
        if (n > MX) n = MX;
        s += to_string(n) + "\n";
    }
    fputs(s.c_str(), stdout);
}
