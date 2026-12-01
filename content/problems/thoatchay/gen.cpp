// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.  Đúng một ô P, có thể nhiều ô F hoặc không có.
// seed 1: hành lang hình rắn rất dài, P ở đầu, lửa đuổi phía sau (mô phỏng từng phút rất lâu);
// 2: tường ngẫu nhiên 25%, vài đám cháy;  3: P ở giữa, lửa ở đúng khoảng cách "hoà" trên đường ra biên gần nhất
// (tới cùng phút); 4: không có lửa;  5: P bị tường bao kín;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2963);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(3, MX), C = seed <= 5 ? MX : (int)rnd(3, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<string> a(R, string(C, '.'));
    auto ran = [&](int d) { for (auto& s : a) for (auto& ch : s) ch = rnd(1, 100) <= d ? '#' : '.'; };
    auto dat = [&](char ch, int k) { while (k--) { int r = rnd(0, R - 1), c = rnd(0, C - 1); if (a[r][c] == '.') a[r][c] = ch; } };
    int pr = -1, pc = -1;
    if (t == 1) {
        for (auto& s : a) for (auto& ch : s) ch = '#';
        for (int r = 1; r < R - 1; r += 2) { for (int c = 1; c < C - 1; c++) a[r][c] = '.'; if (r + 2 < R - 1) a[r + 1][(r / 2) % 2 ? 1 : C - 2] = '.'; }
        int last = R - 2 - (R - 2 + 1) % 2; if (last % 2 == 0) last--;
        a[last][(last / 2) % 2 ? 0 : C - 1] = '.';            // lối ra ở cuối hành lang
        pr = 1; pc = 3; a[1][1] = 'F';
    } else if (t == 2) { ran(25); dat('F', rnd(1, 5)); }
    else if (t == 3) {
        ran(10);
        pr = R / 2; pc = C / 2;
        for (int c = pc; c < C; c++) a[pr][c] = '.';
        int dist = C - 1 - pc;                                 // người tới ô biên (pr, C-1) ở phút dist
        // lửa tới ô (pr, C-1) đúng phút dist: đặt lửa ở (pr - dist, C-1) với hành lang thẳng
        int fr = max(0, pr - dist);
        for (int r = fr; r <= pr; r++) a[r][C - 1] = '.';
        a[fr][C - 1] = 'F';
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if ((r == 0 || c == 0 || r == R - 1) && !(r == fr && c == C - 1)) a[r][c] = '#';
        for (int r = pr + 1; r < R; r++) a[r][C - 1] = '#';
    } else if (t == 4) { ran(30); }
    else if (t == 5) { ran(20); dat('F', 3); pr = rnd(2, R - 3); pc = rnd(2, C - 3); for (int x = -1; x <= 1; x++) for (int y = -1; y <= 1; y++) a[pr + x][pc + y] = '#'; }
    else if (t == 6) { ran(rnd(0, 35)); dat('F', rnd(0, 20)); }
    else { ran(rnd(10, 30)); dat('F', rnd(1, R * C / 50 + 1)); }
    if (pr < 0) { do { pr = rnd(0, R - 1); pc = rnd(0, C - 1); } while (a[pr][pc] == 'F'); }
    a[pr][pc] = 'P';
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
