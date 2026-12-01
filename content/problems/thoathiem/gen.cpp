// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.
// seed 1: mê cung hình rắn, S ở đầu, lối ra duy nhất ở cuối (đường rất dài — thư giãn lặp cần rất nhiều lượt);
// 2: tường ngẫu nhiên 30%, vài lối ra rải rác;  3: S bị tường bao kín (-1);  4: không có lối ra (-1);
// 5: lưới trống, S ở giữa, lối ra ở cả bốn phía (lối ra đầu tiên theo hàng KHÔNG phải lối gần nhất);
// còn lại: tường và lối ra ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 5531);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(2, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<string> a(R, string(C, '.'));
    auto ran = [&](int d) { for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (rnd(1, 100) <= d) a[r][c] = '#'; };
    auto put = [&](int r, int c, char ch) { a[r][c] = ch; };
    if (t == 1) {
        for (int r = 1; r < R; r += 2) { for (int c = 0; c < C; c++) a[r][c] = '#'; a[r][(r / 2) % 2 ? 0 : C - 1] = '.'; }
        put(0, 0, 'S'); put(R - 1, (R / 2) % 2 ? C - 1 : 0, 'E');
        if (R % 2 == 0) a[R - 1] = string(C, '#'), a[R - 1][(R / 2) % 2 ? 0 : C - 1] = '.', put(R - 1, (R / 2) % 2 ? 0 : C - 1, 'E');
    } else if (t == 2) {
        ran(30);
        for (int k = rnd(2, 6); k--;) put(rnd(0, R - 1), rnd(0, C - 1), 'E');
        put(rnd(0, R - 1), rnd(0, C - 1), 'S');
    } else if (t == 3) {
        ran(10);
        int sr = rnd(1, R - 2), sc = rnd(1, C - 2);
        for (int x = -1; x <= 1; x++) for (int y = -1; y <= 1; y++) put(sr + x, sc + y, '#');
        put(sr, sc, 'S');
        for (int k = 5; k--;) { int r = rnd(0, R - 1), c = rnd(0, C - 1); if (abs(r - sr) > 1 || abs(c - sc) > 1) put(r, c, 'E'); }
    } else if (t == 4) {
        ran(20); put(rnd(0, R - 1), rnd(0, C - 1), 'S');
    } else if (t == 5) {
        put(0, rnd(0, C - 1), 'E'); put(R - 1, rnd(0, C - 1), 'E'); put(rnd(0, R - 1), 0, 'E'); put(rnd(0, R - 1), C - 1, 'E');
        put(R / 2 + rnd(R / 5, R / 3), C / 2 + rnd(-C / 6, C / 6), 'S');
    } else {
        ran(rnd(0, 45));
        int k = rnd(0, 3) ? rnd(1, 8) : rnd(9, 200);
        while (k--) put(rnd(0, R - 1), rnd(0, C - 1), 'E');
        put(rnd(0, R - 1), rnd(0, C - 1), 'S');
    }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
