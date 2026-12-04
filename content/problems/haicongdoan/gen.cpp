// gen <nhóm 1..3> <seed>.  1: N <= 8;  2: N <= 2·10^5, mọi a_i <= b_i;  3: N <= 2·10^5.  1 <= a_i, b_i <= 10^6.
// seed 1: ngẫu nhiên trên toàn khoảng;  2: a và b chênh nhau ít (hai máy gần cân bằng, thứ tự quan trọng);
// 3: nhóm a > b nhiều, b trải rộng;  4: giá trị nhỏ (nhiều bằng nhau);  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll T = 1000000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll a, b;
        if (t == 1) { a = rnd(1, T); b = rnd(1, T); }
        else if (t == 2) { a = rnd(T / 2, T); b = max(1LL, min(T, a + rnd(-T / 20, T / 20))); }
        else if (t == 3) { b = rnd(1, T); a = rnd(1, 4) == 1 ? rnd(1, b) : min(T, b + rnd(1, T / 3)); }
        else { a = rnd(1, 10); b = rnd(1, 10); }
        if (g == 2 && a > b) swap(a, b);
        s += to_string(a) + " " + to_string(b) + "\n";
    }
    fputs(s.c_str(), stdout);
}
