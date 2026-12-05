// gen <nhóm 1..2> <seed>.  1: R, C <= 100, Q <= 2000;  2: R, C <= 1000, Q <= 2·10^5.  1 <= v <= 1000.
// seed 1: lưới lớn nhất, hình chữ nhật lớn;  2: lưới một hàng hoặc một cột;  3: hình chữ nhật chạm cạnh trên/trái (x1 = 1 hoặc y1 = 1);
// 4: lưới nhỏ, nhiều thao tác;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MR = g == 1 ? 100 : 1000, MQ = g == 1 ? 2000 : 200000;
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int R = seed <= 4 ? MR : (int)rnd(1, MR), C = seed <= 4 ? MR : (int)rnd(1, MR);
    if (t == 2) { if (seed % 2) R = 1; else C = 1; }
    if (t == 4) { R = (int)rnd(1, 8); C = (int)rnd(1, 8); }
    int q = seed <= 4 ? MQ : (int)rnd(1, MQ);
    string s = to_string(R) + " " + to_string(C) + " " + to_string(q) + "\n";
    for (int k = 0; k < q; k++) {
        if (rnd(0, 1)) { s += "1 " + to_string(rnd(1, R)) + " " + to_string(rnd(1, C)) + " " + to_string(rnd(1, 1000)) + "\n"; continue; }
        ll x1, y1, x2, y2;
        if (t == 1) { x1 = rnd(1, max(1, R / 10)); y1 = rnd(1, max(1, C / 10)); x2 = rnd(R - R / 10, R); y2 = rnd(C - C / 10, C); }
        else { x1 = rnd(1, R); x2 = rnd(1, R); y1 = rnd(1, C); y2 = rnd(1, C); if (x1 > x2) swap(x1, x2); if (y1 > y2) swap(y1, y2); }
        if (t == 3) { if (rnd(0, 1)) x1 = 1; if (rnd(0, 1)) y1 = 1; }
        s += "2 " + to_string(x1) + " " + to_string(y1) + " " + to_string(x2) + " " + to_string(y2) + "\n";
    }
    fputs(s.c_str(), stdout);
}
