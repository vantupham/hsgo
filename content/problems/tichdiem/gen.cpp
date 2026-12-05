// gen <nhóm 1..3> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5, mọi thao tác 1 đứng trước mọi thao tác 2;  3: N, Q <= 2·10^5.
// 0 <= a_i <= 10^9, 0 <= v <= 10^6.
// seed 1: đoạn dài, cộng và hỏi xen kẽ (nhóm 2: nửa cộng rồi nửa hỏi);  2: đoạn ngẫu nhiên;  3: nhiều đoạn chạm hai đầu dãy (l = 1, r = N);
// 4: N nhỏ, nhiều thao tác;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int n = t == 4 ? (int)rnd(1, 30) : seed <= 4 ? MX : (int)rnd(1, MX);
    int q = seed <= 4 ? MX : (int)rnd(1, MX);
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 1; i <= n; i++) { s += to_string(rnd(0, 1000000000)); s += i < n ? ' ' : '\n'; }
    int soCong = g == 2 ? (int)rnd(0, q) : 0;
    if (g == 2 && t == 1) soCong = q / 2;
    for (int k = 0; k < q; k++) {
        bool cg = g == 2 ? k < soCong : (t == 1 ? k % 2 == 0 : rnd(0, 1) == 0);
        ll l, r;
        if (t == 1) { l = rnd(1, max(1, n / 20)); r = rnd(n - n / 20, n); }
        else if (t == 3) { l = rnd(0, 1) ? 1 : rnd(1, n); r = rnd(0, 1) ? n : rnd(1, n); if (l > r) swap(l, r); }
        else { l = rnd(1, n); r = rnd(1, n); if (l > r) swap(l, r); }
        if (cg) s += "1 " + to_string(l) + " " + to_string(r) + " " + to_string(rnd(0, 1000000)) + "\n";
        else s += "2 " + to_string(l) + " " + to_string(r) + "\n";
    }
    fputs(s.c_str(), stdout);
}
