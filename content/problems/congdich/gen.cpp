// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.  Đúng một S; có thể nhiều E hoặc không có E.
// seed 1: gần như toàn ô cổng chữ 'a' + ít tường (duyệt lại nhóm mỗi lần: k² phép);  2: tường ngẫu nhiên + 26 chữ, mỗi
// chữ nhiều ô;  3: mê cung rắn rất dài, vài nhóm cổng làm lối tắt;  4: không có cổng;  5: E bị tường bao kín, chỉ tới được
// bằng cổng (nhóm cổng có nhiều ô, ô trong vùng kín không phải ô đầu nhóm);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6143);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(2, MX), C = seed <= 5 ? MX : (int)rnd(2, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<string> a(R, string(C, '.'));
    auto rc = [&]() { return make_pair((int)rnd(0, R - 1), (int)rnd(0, C - 1)); };
    auto ran = [&](int wall, int portal, int letters) { for (auto& s : a) for (auto& ch : s) { int x = rnd(1, 100); ch = x <= wall ? '#' : x <= wall + portal ? (char)('a' + rnd(0, letters - 1)) : '.'; } };
    int sr = -1, sc = -1;
    if (t == 1) { ran(5, 90, 1); }
    else if (t == 2) { ran(20, 20, 26); }
    else if (t == 3) {
        for (int r = 1; r < R; r += 2) { for (int c = 0; c < C; c++) a[r][c] = '#'; a[r][(r / 2) % 2 ? 0 : C - 1] = '.'; }
        for (int k = 0; k < 6; k++) { char ch = 'a' + k; for (int j = 0; j < 4; j++) { int r = rnd(0, (R - 1) / 2) * 2, c = rnd(0, C - 1); a[r][c] = ch; } }
        sr = 0; sc = 0; a[R - 1 - (R - 1) % 2][C / 2] = 'E';
    } else if (t == 4) { ran(25, 0, 1); }
    else if (t == 5) {
        ran(20, 5, 26);
        int er = rnd(2, R - 3), ec = rnd(2, C - 3);
        for (int x = -2; x <= 2; x++) for (int y = -2; y <= 2; y++) a[er + x][ec + y] = '#';
        for (int x = -1; x <= 1; x++) for (int y = -1; y <= 1; y++) a[er + x][ec + y] = '.';
        a[er][ec] = 'E'; a[er - 1][ec - 1] = 'q';
        for (int k = 0; k < 3; k++) { auto [r, c] = rc(); if (abs(r - er) > 2 || abs(c - ec) > 2) a[r][c] = 'q'; }
        a[0][0] = 'q';
    } else if (t == 6) ran(rnd(0, 40), rnd(0, 60), rnd(1, 26));
    else ran(rnd(10, 35), rnd(1, 5), rnd(1, 5));
    if (t != 3) { for (int k = rnd(0, 3); k--;) { auto [r, c] = rc(); a[r][c] = 'E'; } if (t <= 2) { a[R - 1][C - 1] = 'E'; } }
    if (sr < 0) { if (t <= 2) { sr = 0; sc = 0; } else { auto [r, c] = rc(); while (a[r][c] == 'E') tie(r, c) = rc(); sr = r; sc = c; } }
    a[sr][sc] = 'S';
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
