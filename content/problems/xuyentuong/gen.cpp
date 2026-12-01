// gen <nhóm 1..2> <seed>.  1: K = 0, R, C <= 500;  2: 0 <= K <= 10, R, C <= 500.  Ô (1, 1) và (R, C) luôn trống.
// seed 1: tường ngẫu nhiên 35%, K nhỏ;  2: tường dày 45%, K = 10;  3: các bức tường ngang dày một ô, mỗi bức có một khe
// ở xa (phá tường thì nhanh, đi vòng qua khe thì không tốn lượt phá);  4: toàn tường (trừ hai góc);  5: mê cung rắn;
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2459);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = 500;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    if (R * C < 2) C = 2;
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    int K = g == 1 ? 0 : t == 2 ? 10 : (int)rnd(1, 10);
    vector<string> a(R, string(C, '.'));
    auto ran = [&](int d) { for (auto& s : a) for (auto& ch : s) ch = rnd(1, 100) <= d ? '#' : '.'; };
    if (t == 1) ran(g == 1 ? 25 : 35);
    else if (t == 2) ran(g == 1 ? 30 : 45);
    else if (t == 3) { for (int r = 2; r < R; r += 3) { for (int c = 0; c < C; c++) a[r][c] = '#'; a[r][rnd(0, 1) ? rnd(0, C / 6) : rnd(C - 1 - C / 6, C - 1)] = '.'; } }
    else if (t == 4) ran(g == 1 ? 0 : 100);
    else if (t == 5) { for (int r = 1; r < R; r += 2) { for (int c = 0; c < C; c++) a[r][c] = '#'; a[r][(r / 2) % 2 ? 0 : C - 1] = '.'; } }
    else if (t == 6) ran(rnd(10, g == 1 ? 30 : 42));
    else { ran(rnd(10, 20)); for (int r = 3; r < R; r += (int)rnd(3, 8)) for (int c = 0; c < C; c++) if (rnd(0, 9) < 7) a[r][c] = '#'; }
    a[0][0] = '.'; a[R - 1][C - 1] = '.';
    string s = to_string(R) + " " + to_string(C) + " " + to_string(K) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
