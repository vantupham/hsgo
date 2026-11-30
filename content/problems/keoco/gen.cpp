// gen <nhóm 1..2> <seed>.  1: N <= 16;  2: N <= 30 (N luôn chẵn).
// seed 1: một bạn rất nặng, còn lại nhẹ (chia tùy ý số người sẽ có lợi hơn);  2: ngẫu nhiên lớn;  3: nửa nặng nửa nhẹ;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 211);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 16 : 30;
    int n = seed <= 3 ? M : 2 * (int)rnd(1, M / 2);
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (seed == 1) a[i] = i == 0 ? rnd(100000, 1000000) : rnd(1, 1000);
        else if (seed == 2) a[i] = rnd(1, 1000000);
        else if (seed == 3) a[i] = i % 2 ? rnd(800000, 1000000) : rnd(1, 1000);
        else a[i] = seed % 2 ? rnd(1, 100) : rnd(1, 1000000);
    }
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
