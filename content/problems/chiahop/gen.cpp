// gen <nhóm 1..2> <seed>.  1: n <= 10^6;  2: n <= 10^18.  Q <= 1000.
// Có n = 0, 1, 2, 3, lũy thừa của 2 và 3, n lớn nhất.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2081);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MX = g == 1 ? 1000000 : 1000000000000000000LL;
    int q = seed <= 3 ? 1000 : (int)rnd(1, 1000);
    vector<ll> dac = {0, 1, 2, 3, MX, MX - 1};
    for (ll p = 2; p <= MX / 2; p *= 2) dac.push_back(p);
    for (ll p = 3; p <= MX / 3; p *= 3) dac.push_back(p);
    string s = to_string(q) + "\n";
    for (int i = 0; i < q; i++) {
        ll n = (i < (int)dac.size() && seed == 1) ? dac[i] : rnd(0, 3) == 0 ? dac[rnd(0, dac.size() - 1)] : rnd(0, MX);
        if (g == 2 && seed == 2) n = MX - rnd(0, 1000000);           // toàn n lớn
        s += to_string(n) + "\n";
    }
    fputs(s.c_str(), stdout);
}
