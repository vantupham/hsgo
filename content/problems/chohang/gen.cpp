// gen <nhóm 1..2> <seed>.  1: N <= 100, W <= 10^5, a_i <= 10^5;  2: N <= 2·10^5, W <= 10^18, a_i <= 10^9.  1 <= p_i <= 10^4.
// seed 1: W nhỏ hơn lô đắt nhất (phải lấy một phần lô ngay từ đầu);  2: lô to giá rẻ xen lô nhỏ giá cao (tổng tiền đánh lừa);
// 3: W lớn hơn tổng số hàng (lấy hết);  4: W bằng khoảng nửa tổng hàng, giá ngẫu nhiên;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 100 : 200000;
    ll MA = g == 1 ? 100000 : 1000000000, MW = g == 1 ? 100000 : 1000000000000000000LL;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(2, 5);
    vector<ll> a(n), p(n);
    ll sa = 0;
    for (int i = 0; i < n; i++) {
        if (t == 2) { if (i % 2) { a[i] = rnd(MA / 2, MA); p[i] = rnd(1, 50); } else { a[i] = rnd(1, MA / 50 + 1); p[i] = rnd(51, 10000); } }
        else { a[i] = rnd(1, rnd(0, 1) ? MA : MA / 100 + 1); p[i] = rnd(1, 10000); }
        sa += a[i];
    }
    ll W;
    if (t == 1) {
        int best = 0; for (int i = 1; i < n; i++) if (p[i] > p[best]) best = i;
        if (a[best] < 3) a[best] = 3;
        W = rnd(1, a[best] - 1); a[best] = min(MA, max(a[best], W + rnd(1, 10)));
    } else if (t == 2) W = min(MW, rnd(sa / 20 + 1, sa / 3 + 1));
    else if (t == 3) W = rnd(min(MW, sa), MW);
    else if (t == 4) W = min(MW, max(1LL, sa / 2 + rnd(-10, 10)));
    else W = rnd(1, min(MW, sa + 10));
    string s = to_string(n) + " " + to_string(W) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + " " + to_string(p[i]) + "\n";
    fputs(s.c_str(), stdout);
}
