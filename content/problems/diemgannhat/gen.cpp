// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 3·10^5.
// seed 1: N = max, ngẫu nhiên trên cả miền tọa độ;  2: N = max, mọi điểm cùng x, y khác nhau (cách "quét theo x có cắt"
// không cắt được gì: O(N²));  3: N = max, hai cụm hai bên đường giữa, cặp gần nhất vắt qua;  4: N = max, lưới thưa có nhiễu,
// sát biên ±10⁹;  5: có hai điểm trùng nhau (đáp án 0);  6: N = max, x chỉ trong [0, 4], y trải rộng (cách "so 5 điểm kế
// theo x" sai);  còn lại: trộn ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 919);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 3000 : 300000;
    int n = seed <= 6 ? MX : (int)rnd(2, MX);
    int t = seed <= 6 ? seed : (int)rnd(1, 6);
    if (t == 5) t = 1;
    vector<pair<ll, ll>> p(n);
    for (int i = 0; i < n; i++) {
        ll x, y;
        if (t == 1 || t == 5) { x = rnd(-V, V); y = rnd(-V, V); }
        else if (t == 2) { x = 0; y = -V + (ll)i * (2 * V / n) + rnd(0, 2 * V / n - 1); }
        else if (t == 6) { x = rnd(0, 4); y = -V + (ll)i * (2 * V / n) + rnd(0, 2 * V / n - 1); }
        else if (t == 3) { x = i % 2 ? rnd(-V, -V + 1000) : rnd(V - 1000, V); y = rnd(-V, V); }
        else { int k = (int)sqrt((double)n) + 1; x = -V + (ll)(i % k) * (2 * V / k) + rnd(0, 1000); y = -V + (ll)(i / k) * (2 * V / k) + rnd(0, 1000); }
        p[i] = {x, y};
    }
    if (t == 3 && n >= 2) { p[0] = {-1, rnd(-V, V)}; p[1] = {1, p[0].second + rnd(-3, 3)}; }   // cặp vắt qua đường giữa
    if (seed == 5 && n >= 2) p[n - 1] = p[rnd(0, n - 2)];
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    string s = to_string(n) + "\n";
    for (auto [x, y] : p) s += to_string(x) + " " + to_string(y) + "\n";
    fputs(s.c_str(), stdout);
}
