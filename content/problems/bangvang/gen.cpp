// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.  |v| <= 10^6.
// seed 1: nhiều câu hỏi, đội dẫn đầu thường bị trừ điểm;  2: điểm nhỏ, hay bằng nhau;  3: ngẫu nhiên;  4: chỉ cộng dương;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    vector<ll> d(n + 1, 0); int dau = 1;
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int k = 0; k < q; k++) {
        if (rnd(0, 2) == 0 || (t == 1 && rnd(0, 1))) { s += "2\n"; continue; }
        int i; ll v;
        if (t == 1 && rnd(0, 1)) { i = dau; v = -rnd(1, 1000000); }
        else if (t == 2) { i = (int)rnd(1, min(n, 20)); v = rnd(-2, 2); }
        else if (t == 4) { i = (int)rnd(1, n); v = rnd(1, 1000000); }
        else { i = (int)rnd(1, n); v = rnd(-1000000, 1000000); }
        d[i] += v;
        if (d[i] > d[dau] || (d[i] == d[dau] && i < dau)) dau = i;   // chỉ là gợi ý để trừ điểm đội đang mạnh
        s += "1 " + to_string(i) + " " + to_string(v) + "\n";
    }
    fputs(s.c_str(), stdout);
}
