// gen <nhóm 1..3> <seed>.  1: N <= 10;  2: N <= 3000;  3: N <= 3·10^5.  1 <= p_i <= 10^9.
// seed 1: ngẫu nhiên;  2: giá tăng dần từng bậc nhỏ (bán sớm rồi phải đổi ý);  3: sóng lên xuống;  4: giá nhỏ, nhiều bằng nhau;
// còn lại: đi bộ ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 10 : g == 2 ? 3000 : 300000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    vector<ll> p(n);
    ll c = rnd(1, A / 2), per = rnd(3, 30);
    for (int i = 0; i < n; i++) {
        if (t == 1) p[i] = rnd(1, A);
        else if (t == 2) { p[i] = min(A, (ll)i * (A / (n + 1)) + rnd(1, A / (n + 1) * 3)); }
        else if (t == 3) { ll k = i % (2 * per); if (k > per) k = 2 * per - k; p[i] = 1 + k * (A / per) / 2 + rnd(0, 1000); }   // sóng tam giác
        else if (t == 4) p[i] = rnd(1, 5);
        else { c = max(1LL, min(A, c + rnd(-A / 100, A / 100))); p[i] = c; }
        p[i] = max(1LL, min(A, p[i]));
    }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(p[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
