// gen <nhóm 1..3> <seed>.  1: N<=1e18, K<=1e18;  2: <=1e6 chữ số, K<=1e9;  3: <=1e6 chữ số, K<=1e18.  Q<=10
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    string n;
    if (g == 1) n = to_string(seed == 1 ? 1000000000000000000LL : rnd(0, 1000000000000000000LL));
    else {
        int len = seed <= 2 ? 1000000 : (int)rnd(1, 1000000);
        n.resize(len);
        for (auto& c : n) c = '0' + rnd(0, 9);
        if (seed == 2) for (auto& c : n) c = '9';
        if (len > 1 && n[0] == '0') n[0] = '1';
    }
    ll maxK = g == 2 ? 1000000000 : 1000000000000000000LL;
    int q = 10;
    printf("%s\n%d\n", n.c_str(), q);
    for (int i = 0; i < q; i++) {
        ll k = i == 0 ? maxK : i == 1 ? 1 : (i < 5 ? rnd(maxK / 2, maxK) : rnd(1, maxK));
        if (g == 3 && i == 2) k = 999999999999999989LL;   // K rất lớn: r*10 vượt long long
        printf("%lld\n", k);
    }
}
