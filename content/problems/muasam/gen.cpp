// gen <nhóm 1..3> <seed>.  1: N <= 5, W <= 50, k <= 3;  2: N <= 100, W <= 10^5, Σk <= 2000;  3: N <= 100, W <= 10^5, k <= 10^4.
// seed 1: món nhẹ giá trị cao có ít cái (không giới hạn sẽ lấy quá);  2: món nhẹ nhiều cái;  3: món nặng;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 5 : 100, MW = g == 1 ? 50 : 100000, MK = g == 1 ? 3 : g == 2 ? 20 : 10000;
    int n = seed <= 4 ? MN : (int)rnd(1, MN), W = seed <= 4 ? MW : (int)rnd(1, MW);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll V = 1000000000;
    string s = to_string(n) + " " + to_string(W) + "\n";
    for (int i = 0; i < n; i++) {
        ll w, v, k;
        if (t == 1) { if (i % 3 == 0) { w = rnd(1, max(1, W / 50)); v = rnd(V / 2, V); k = rnd(1, max(1, MK / 4)); } else { w = rnd(1, W); v = rnd(1, V / 4); k = rnd(1, MK); } }
        else if (t == 2) { w = rnd(1, max(1, W / 200)); v = rnd(1, V); k = MK; }
        else if (t == 3) { w = rnd(max(1, W / 10), W); v = rnd(1, V); k = rnd(1, MK); }
        else { w = rnd(1, W); v = rnd(1, V); k = rnd(1, MK); }
        s += to_string(w) + " " + to_string(v) + " " + to_string(k) + "\n";
    }
    fputs(s.c_str(), stdout);
}
