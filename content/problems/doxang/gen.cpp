// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 3000;  3: N <= 2·10^5.  0 < x_i < D <= 10^9, 1 <= F, g_i <= 10^9.
// seed 1: trạm cách đều 10 km, mỗi trạm 10 lít (phải ghé gần như mọi trạm, xe tới trạm đúng lúc hết xăng);
// 2: trạm gần nhiều xăng xen trạm xa ít xăng;  3: có khe không trạm nào lấp được (-1);
// 4: vị trí và số xăng là bội của 10 (hay tới trạm đúng lúc hết xăng);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 3000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(2, 5);
    ll D, F;
    vector<pair<ll, ll>> v;
    if (t == 1) {
        D = 10LL * (n + 1) - rnd(0, 5); F = 10;
        for (int i = 1; i <= n; i++) v.push_back({10LL * i, i % 7 == 0 ? 10 + rnd(1, 9) : 10});
    } else if (t == 2) {
        D = g == 1 ? rnd(100, 1000) : rnd(1000000, 1000000000);
        ll st = max(2LL, D / (n + 1)); F = st * rnd(1, 3);
        for (int i = 0; i < n; i++) {
            ll x = rnd(1, D - 1);
            v.push_back({x, rnd(0, 1) ? rnd(st * 2, st * 6) : rnd(1, max(1LL, st / 3))});
        }
    } else if (t == 3) {
        D = g == 1 ? 1000 : 1000000000; F = D / 10;
        ll gl = rnd(D / 3, D / 2), len = D / 20;   // không có trạm trong [gl, gl + len], và không trạm nào trước đó đủ xăng vượt
        for (int i = 0; i < n; i++) {
            ll x = rnd(1, D - 1);
            if (x >= gl && x <= gl + len) x = gl - rnd(1, gl - 1);
            v.push_back({x, rnd(1, max(1LL, gl / (n + 1)))});
        }
    } else if (t == 4) {
        ll k = g == 1 ? 60 : 10000000;
        D = 10 * k;
        ll mn = D;
        for (int i = 0; i < n; i++) { v.push_back({10 * rnd(1, k - 1), 10 * rnd(1, max(1LL, 5 * k / (n + 1)))}); mn = min(mn, v.back().first); }
        F = mn + 10 * rnd(0, 3);                    // tới được trạm đầu tiên, nhiều khi vừa đúng
    } else {
        D = rnd(2, g == 1 ? 1000 : 1000000000);
        ll mg = max(1LL, D * rnd(2, 6) / n), mn = D;
        for (int i = 0; i < n; i++) { v.push_back({rnd(1, D - 1), rnd(1, mg)}); mn = min(mn, v.back().first); }
        F = rnd(0, 3) ? min(D, mn + rnd(0, mg)) : rnd(1, D);
    }
    if (t != 3 && rnd(1, 8) > 1) {                // sửa cho đi tới đích được (nếu ghé mọi trạm): bơm thêm xăng cho trạm ngay trước mỗi khe
        sort(v.begin(), v.end());
        ll toi = F; int j = 0, truoc = -1;
        while (toi < D) {
            while (j < n && v[j].first <= toi) { toi += v[j].second; truoc = j; j++; }
            if (toi >= D) break;
            ll can = (j < n ? v[j].first : D) - toi;
            if (truoc < 0) { F += can; toi += can; }
            else { ll them = min(can, 1000000000 - v[truoc].second); v[truoc].second += them; toi += them; if (them < can) { F += can - them; toi += can - them; } }
        }
        F = min(F, D);
    }
    for (int i = (int)v.size() - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);   // tự trộn
    string s = to_string(n) + " " + to_string(D) + " " + to_string(F) + "\n";
    for (auto& p : v) s += to_string(p.first) + " " + to_string(p.second) + "\n";
    fputs(s.c_str(), stdout);
}
