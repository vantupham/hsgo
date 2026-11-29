// gen <nhóm 1..2> <seed>.  1: hình chữ nhật song song trục;  2: đa giác đơn tùy ý (đơn điệu theo x).  |tọa độ| <= 1e6, N <= 1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBF58476D1CE4E5B9ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll C = seed % 2 || seed <= 2 ? 1000000 : 20;
    vector<pair<ll, ll>> p;
    if (g == 1) {
        ll x1 = rnd(-C, C - 1), x2 = rnd(x1 + 1, C), y1 = rnd(-C, C - 1), y2 = rnd(y1 + 1, C);
        p = {{x1, y1}, {x2, y1}, {x2, y2}, {x1, y2}};
        rotate(p.begin(), p.begin() + rnd(0, 3), p.end());
    } else {
        int n = seed <= 2 ? 100000 : (int)rnd(3, min<ll>(100000, 2 * C + 1));
        int k = max(2, n / 2);                                       // số đỉnh dưới, còn lại là đỉnh trên
        set<ll> xs; while ((int)xs.size() < n) xs.insert(rnd(-C, C));
        vector<ll> v(xs.begin(), xs.end());
        vector<ll> lowX = {v.front(), v.back()}, upX;
        vector<ll> mid(v.begin() + 1, v.end() - 1); shuffle(mid.begin(), mid.end(), rng);
        for (size_t i = 0; i < mid.size(); i++) ((int)i < k - 2 ? lowX : upX).push_back(mid[i]);
        sort(lowX.begin(), lowX.end()); sort(upX.rbegin(), upX.rend());
        for (ll x : lowX) p.push_back({x, x == v.front() || x == v.back() ? 0 : -rnd(1, C)});
        for (ll x : upX) p.push_back({x, rnd(1, C)});
        if ((int)p.size() < 3) p.push_back({v.front(), 0});
    }
    if (rnd(0, 1)) reverse(p.begin(), p.end());                      // một nửa test theo chiều kim đồng hồ
    printf("%d\n", (int)p.size());
    for (auto [x, y] : p) printf("%lld %lld\n", x, y);
}
