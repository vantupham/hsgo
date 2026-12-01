// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.  Độ cao là chữ số 0..9.
// seed 1: một cao nguyên hình rắn độ cao 7 trên nền 3 (một đỉnh rất dài — lan nhãn cần rất nhiều lượt);
// 2: độ cao ngẫu nhiên 0..9;  3: độ cao ngẫu nhiên 0..2 (nhiều vùng phẳng lớn);  4: toàn một độ cao (đúng 1 đỉnh);
// 5: các dải bậc thềm: vùng phẳng lớn, chỉ một góc kề ô cao hơn;  còn lại: ngẫu nhiên có làm mượt.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2711);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 8);
    vector<string> a(R, string(C, '0'));
    auto ran = [&](int lo, int hi) { for (auto& s : a) for (auto& ch : s) ch = '0' + rnd(lo, hi); };
    if (t == 1) {
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = r % 2 == 0 ? '7' : '3';
        for (int r = 1; r < R; r += 2) a[r][(r / 2) % 2 ? 0 : C - 1] = '7';
        for (int k = 0; k < R * C / 50; k++) { int r = rnd(0, R - 1) | 1; if (r < R) a[r][rnd(1, max(1, C - 2))] = '0' + rnd(0, 6); }
    } else if (t == 2) ran(0, 9);
    else if (t == 3) ran(0, 2);
    else if (t == 4) ran(4, 4);
    else if (t == 5) {
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = '0' + min(9, (r / 7 + c / 7) % 4 * 2 + 1);
        for (int k = 0; k < R * C / 100; k++) a[rnd(0, R - 1)][rnd(0, C - 1)] = '9';
    } else {
        ran(0, 9);
        int it = t == 6 ? 1 : t == 7 ? 2 : 3;
        while (it--) { vector<string> b = a; for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) { int s = 0, n = 0; for (int x = max(0, r - 1); x <= min(R - 1, r + 1); x++) for (int y = max(0, c - 1); y <= min(C - 1, c + 1); y++) s += a[x][y] - '0', n++; b[r][c] = '0' + (s + n / 2) / n; } a = b; }
    }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
