// gen <nhóm 1..2> <seed>.  1: K <= 10;  2: K <= 30.  Q = 10^5 (seed 1..3), xen kẽ hai loại câu hỏi;
// có các ô góc (1, 1), (2^K, 2^K), số 1 và số 4^K. seed 3: K nhỏ ngẫu nhiên; seed 4: K = 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1231);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MK = g == 1 ? 10 : 30;
    int K = seed <= 2 ? MK : seed == 4 ? 1 : (int)rnd(1, MK);
    int q = seed <= 3 ? 100000 : (int)rnd(1, 100000);
    ll n = 1LL << K, tot = 1LL << (2 * K);
    string s = to_string(K) + " " + to_string(q) + "\n";
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(1, 2);
        if (t == 1) {
            ll r = rnd(1, n), c = rnd(1, n);
            if (i < 4) { r = i & 1 ? n : 1; c = i & 2 ? n : 1; }
            s += "1 " + to_string(r) + " " + to_string(c) + "\n";
        } else {
            ll v = rnd(1, tot);
            if (i < 4) v = i % 2 ? tot : 1;
            s += "2 " + to_string(v) + "\n";
        }
    }
    fputs(s.c_str(), stdout);
}
