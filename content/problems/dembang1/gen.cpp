// gen <nhóm 1..3> <seed>.  1: R, C <= 30;  2: R, C <= 500;  3: R, C <= 3000.
// seed 1: toàn cỏ (đáp án lớn nhất);  2: mật độ cỏ 90% (các hình lớn, kéo dài lâu);  3: mật độ 50%;  4: các khối chữ nhật
// cỏ chồng lên nhau;  5: bàn cờ;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3361);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 30 : g == 2 ? 500 : 3000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<string> a(R, string(C, '0'));
    if (t == 4) { for (int k = 0; k < 30; k++) { int r1 = (int)rnd(0, R - 1), r2 = (int)rnd(r1, R - 1), c1 = (int)rnd(0, C - 1), c2 = (int)rnd(c1, C - 1); for (int r = r1; r <= r2; r++) for (int c = c1; c <= c2; c++) a[r][c] = '1'; } }
    else {
        int p = t == 1 ? 100 : t == 2 ? 90 : 50;
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = t == 5 ? ((r + c) % 2 ? '1' : '0') : ((int)rnd(1, 100) <= p ? '1' : '0');
    }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
