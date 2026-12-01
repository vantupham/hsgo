// gen <nhóm 1..2> <seed>.  1: không có cửa (có thể có chìa);  2: đủ cả chìa và cửa.  R, C <= 200, đúng một S, có thể nhiều E.
// Nhóm 2 — seed 1: "cái lược": hành lang ngang, S ở giữa; bên phải là các cửa A..D rồi tới E; bên trái là các ngõ cụt đi
// lên, mỗi ngõ có một chìa ở cuối (phải vào ngõ rồi quay lại qua các ô đã đi);  2: như 1 nhưng có ngõ chìa rất ngắn
// gần S (nhánh bên phải tới cửa muộn hơn lúc nhặt chìa);  3: tường 25% + chìa, cửa rải rác;
// 4: các cột cửa chia lưới thành nhiều phòng, chìa nằm trong các phòng;  5: không có chìa nào (cửa là tường);
// còn lại: ngẫu nhiên.  Nhóm 1: mê cung ngẫu nhiên các mật độ, rắn dài, không tới được.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3373);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = 200;
    int R = seed <= 5 ? MX : (int)rnd(2, MX), C = seed <= 5 ? MX : (int)rnd(2, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<string> a(R, string(C, '.'));
    auto ran = [&](int d) { for (auto& s : a) for (auto& ch : s) ch = rnd(1, 100) <= d ? '#' : '.'; };
    auto rc = [&]() { return make_pair((int)rnd(0, R - 1), (int)rnd(0, C - 1)); };
    auto dat = [&](char ch, int k) { while (k--) { auto [r, c] = rc(); if (a[r][c] == '.' || a[r][c] == '#') a[r][c] = ch; } };
    int sr = -1, sc = -1;
    if (g == 1) {
        if (t == 1) { for (int r = 1; r < R; r += 2) { for (int c = 0; c < C; c++) a[r][c] = '#'; a[r][(r / 2) % 2 ? 0 : C - 1] = '.'; } sr = 0; sc = 0; a[R - 1][rnd(0, C - 1)] = 'E'; }
        else if (t == 2) { ran(30); dat('E', 4); }
        else if (t == 3) { ran(45); dat('E', 20); }
        else if (t == 4) { ran(20); }                                     // không có E
        else if (t == 5) { ran(10); dat('E', 1); for (char k = 'a'; k <= 'd'; k++) dat(k, 5); }
        else { ran(rnd(0, 45)); dat('E', rnd(0, 6)); for (char k = 'a'; k <= 'd'; k++) dat(k, rnd(0, 3)); }
    } else if (t == 1 || t == 2) {
        for (auto& s : a) for (auto& ch : s) ch = '#';
        int hr = R - 2;                                                    // hành lang ở hàng R - 2
        for (int c = 0; c < C; c++) a[hr][c] = '.';
        sr = hr; sc = C / 2;
        vector<int> ord = {0, 1, 2, 3};
        for (int i = 3; i > 0; i--) swap(ord[i], ord[rnd(0, i)]);
        for (int k = 0; k < 4; k++) a[hr][C / 2 + 8 + 15 * k] = 'A' + ord[k];   // cửa thứ k cần chìa của ngõ thứ k
        a[hr][C - 1] = 'E';
        for (int k = 0; k < 4; k++) {
            int col = C / 2 - 6 - 20 * k, len = (t == 2 && k == 0) ? 1 : (int)rnd(R / 3, hr - 1);
            for (int r = hr - 1; r >= hr - len; r--) a[r][col] = '.';
            a[hr - len][col] = 'a' + ord[k];
        }
        if (t == 2) { a[hr][C / 2 - 6] = '.'; a[hr - 1][C / 2 - 1] = 'a' + ord[0]; a[hr - 1][C / 2 - 6] = '#'; }
    } else if (t == 3) { ran(25); for (char k = 'a'; k <= 'd'; k++) dat(k, 3); for (char k = 'A'; k <= 'D'; k++) dat(k, 300); dat('E', 3); }
    else if (t == 4) {
        ran(10);
        for (int c = C / 7; c < C; c += C / 7) { char dr = 'A' + (c / (C / 7) - 1) % 4; for (int r = 0; r < R; r++) a[r][c] = rnd(0, 3) ? dr : '#'; }
        for (int k = 0; k < 6; k++) { int lo = (C / 7) * k + 1, hi = (C / 7) * (k + 1) - 1; int r = rnd(0, R - 1), c = rnd(lo, hi); a[r][c] = 'a' + rnd(0, 3); }
        a[rnd(0, R - 1)][C - 1] = 'E'; sr = rnd(0, R - 1); sc = 0;
    } else if (t == 5) { ran(15); for (char k = 'A'; k <= 'D'; k++) dat(k, 2000); dat('E', 5); }
    else if (t == 6) { ran(rnd(0, 40)); for (char k = 'a'; k <= 'd'; k++) dat(k, rnd(0, 4)); for (char k = 'A'; k <= 'D'; k++) dat(k, rnd(0, R * C / 20 + 1)); dat('E', rnd(1, 4)); }
    else { ran(rnd(10, 30)); int kk = rnd(1, 4); for (int k = 0; k < kk; k++) { dat('a' + k, 1); dat('A' + k, R * C / 15 + 1); } dat('E', 1); }
    if (sr < 0) { auto [r, c] = rc(); sr = r; sc = c; }
    a[sr][sc] = 'S';
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
