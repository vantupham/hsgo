// gen <nhóm 1..2> <seed>.  1: N <= 10^6;  2: N <= 10^18.  Q = 10^5 (seed 1..3).
// Có các N đặc biệt: 0, 1, 2^k, 2^k − 1, các số bit xen kẽ 1010…(f lớn nhất), N lớn nhất.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7351);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MX = g == 1 ? 1000000 : 1000000000000000000LL;
    int MQ = 100000;
    int q = seed <= 3 ? MQ : (int)rnd(1, MQ);
    vector<ll> dac = {0, 1, 2, 3, MX, MX - 1};
    ll x = 0; while (true) { ll y = x * 4 + 2; if (y > MX) break; x = y; dac.push_back(x); dac.push_back(x + 1); dac.push_back(x / 2 + 1); }
    for (ll p = 1; p <= MX / 2; p *= 2) { dac.push_back(p); dac.push_back(p * 2 - 1); }
    string s = to_string(q) + "\n";
    for (int i = 0; i < q; i++) {
        ll n = (i < (int)dac.size() && seed <= 2) ? dac[i] : rnd(0, 3) == 0 ? dac[rnd(0, dac.size() - 1)] : rnd(0, MX);
        if (n > MX) n = MX;
        s += to_string(n) + "\n";
    }
    fputs(s.c_str(), stdout);
}
