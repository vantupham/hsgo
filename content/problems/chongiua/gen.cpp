// gen <nhóm 1..2> <seed>.  1: N <= 10^6;  2: N <= 10^18.  Q = 10^5 (seed 1..3).
// Câu hỏi: ngẫu nhiên, hai đầu 1 và N, người giữa, và các người ở sát các điểm chia (lượt lớn nhất).
// seed 1: N lớn nhất;  2: N = 2^k − 1 (cây đầy);  3: N = 2^k (một người lẻ loi ở lượt cuối);  còn lại: N ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4127);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MX = g == 1 ? 1000000 : 1000000000000000000LL;
    int maxk = g == 1 ? 19 : 59;
    ll n;
    if (seed == 1) n = MX;
    else if (seed == 2) n = (1LL << maxk) - 1;
    else if (seed == 3) n = 1LL << maxk;
    else n = rnd(1, MX);
    int q = seed <= 3 ? 100000 : (int)rnd(1, 100000);
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 0; i < q; i++) {
        ll x; int t = (int)rnd(0, 4);
        if (i == 0) x = 1; else if (i == 1) x = n; else if (i == 2) x = (1 + n) / 2;
        else if (t == 0) x = n - rnd(0, min(n - 1, 5LL));
        else if (t == 1) x = 1 + rnd(0, min(n - 1, 5LL));
        else x = rnd(1, n);
        s += to_string(x) + "\n";
    }
    fputs(s.c_str(), stdout);
}
