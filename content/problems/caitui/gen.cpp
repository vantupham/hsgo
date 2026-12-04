// gen <nhóm 1..2> <seed>.  1: N <= 20, W <= 1000;  2: N <= 100, W <= 10^5.  1 <= w_i <= W, 1 <= v_i <= 10^9.
// seed 1: một món tỉ lệ cao nhưng nặng vừa chặn chỗ (tham lam theo tỉ lệ sai);  2: món nhẹ giá trị cao (lấy lặp sẽ lời);
// 3: khối lượng gần bằng nhau, nhiều món;  4: tổng khối lượng nhỏ hơn W (lấy hết);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 20 : 100, MW = g == 1 ? 1000 : 100000;
    int n = seed <= 4 ? MN : (int)rnd(1, MN), W = seed <= 4 ? MW : (int)rnd(1, MW);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll V = 1000000000;
    string s = to_string(n) + " " + to_string(W) + "\n";
    for (int i = 0; i < n; i++) {
        ll w, v;
        if (t == 1) { if (i % 4 == 0) { w = max(1, W / 2 + (int)rnd(1, max(1, W / 10))); v = w * rnd(1000, 1100); } else { w = max(1, W / 3); v = w * rnd(900, 999); } }
        else if (t == 2) { w = rnd(1, max(1, W / 50)); v = rnd(V / 2, V); }
        else if (t == 3) { w = rnd(max(1, W / 7), max(1, W / 6)); v = rnd(1, V); }
        else if (t == 4) { w = rnd(1, max(1, W / n)); v = rnd(1, V); }
        else { w = rnd(1, W); v = rnd(1, V); }
        w = max(1LL, min<ll>(w, W)); v = max(1LL, min(v, V));
        s += to_string(w) + " " + to_string(v) + "\n";
    }
    fputs(s.c_str(), stdout);
}
