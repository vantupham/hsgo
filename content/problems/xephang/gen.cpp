// gen <nhóm 1..2> <seed>.  1: N<=1000, a,s<=1000;  2: N<=1e6, a<=1e9, s<=1e6
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x2545F4914F6CDD1Dull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int n = g == 1 ? (seed <= 2 ? 1000 : (int)rnd(1, 1000)) : (seed <= 2 ? 1000000 : (int)rnd(1, 1000000));
    ll maxA = g == 1 ? 1000 : 1000000000, maxS = g == 1 ? 1000 : 1000000;
    vector<ll> a(n);
    for (auto& x : a) x = rnd(0, maxA);
    if (seed == 1) for (auto& x : a) x = 0;                  // tất cả đến cùng lúc: chờ lâu nhất
    sort(a.begin(), a.end());
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        ll s = seed == 1 ? maxS : rnd(1, seed % 3 == 0 ? 3 : maxS);   // seed chia hết 3: phục vụ nhanh -> quầy hay rảnh
        printf("%lld %lld\n", a[i], s);
    }
}
