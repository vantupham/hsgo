// gen <nhóm 1..2> <seed>.  1: N<=100, p<=1000, q<=100;  2: N<=1e5, p<=1e9, q<=1e4, tổng<=1e15
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBF58476D1CE4E5B9ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    if (g == 1) {
        int n = seed <= 2 ? 100 : (int)rnd(1, 100);
        printf("%d\n", n);
        for (int i = 0; i < n; i++) {
            ll p = rnd(1, 1000), q = rnd(1, 100);
            if (i == 0 && seed % 2) { p = 5; q = 1; }       // phần lẻ đúng 0,5 đồng
            printf("%lld %lld\n", p, q);
        }
        return 0;
    }
    // Nhóm 2: tổng lớn (tới 1e15). Tổng tận cùng bằng 4 (phần lẻ ,4 đồng sau thuế) hoặc 5 (,5 đồng):
    // với tổng cỡ 1e15, nhân với số thực 1.1 bị sai số đẩy ,4 lên ,5 và làm tròn sai.
    int n = seed == 1 ? 100000 : (int)rnd(200, 100000);
    ll target = seed <= 3 ? 1000000000000000LL - rnd(0, 1000) : rnd(1, 1000000000000000LL);
    target = target / 10 * 10 + (seed % 2 ? 4 : 5);
    if (target > 1000000000000000LL) target -= 10;
    vector<pair<ll,ll>> it;
    ll remain = target;
    while (remain > 1000000000LL && (int)it.size() + 1 < n) {
        ll q = rnd(5000, 10000), p = min(1000000000LL, (remain - 1) / q);
        if (rnd(0, 3) == 0) p = rnd(1, p);
        it.push_back({p, q}); remain -= p * q;
    }
    while ((int)it.size() + 1 < n && remain > 1) {                  // thêm vài mặt hàng nhỏ
        ll p = rnd(1, min(1000LL, remain - 1)); it.push_back({p, 1}); remain -= p;
        if (rnd(0, 9) == 0) break;
    }
    it.push_back({remain, 1});                                       // remain <= 1e9
    shuffle(it.begin(), it.end(), rng);
    printf("%d\n", (int)it.size());
    for (auto [p, q] : it) printf("%lld %lld\n", p, q);
}
