// gen <nhóm 1..2> <seed>.  1: N <= 50, Q <= 100;  2: N <= 1000, Q <= 10^5.
// seed 1: không có ô cấm, xuất phát ở góc;  2: ô cấm 20%;  3: ô cấm 45% (nhiều ô không tới được);
// 4: N = 1 hoặc rất nhỏ;  5: cứ 6 hàng có một hàng toàn ô cấm (quân mã vẫn nhảy qua được);  còn lại: ngẫu nhiên.
// Câu hỏi: có ô cấm (-1), có chính ô xuất phát (0), còn lại ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6619);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 50 : 1000, MQ = g == 1 ? 100 : 100000;
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    int n = t == 4 ? (int)rnd(1, 3) : seed <= 5 ? MN : (int)rnd(1, MN);
    int Q = seed <= 5 ? MQ : (int)rnd(1, MQ);
    vector<string> a(n, string(n, '.'));
    int dens = t == 1 ? 0 : t == 2 ? 20 : t == 3 ? 45 : t == 4 ? 30 : t == 5 ? 0 : (int)rnd(0, 50);
    for (int r = 0; r < n; r++) for (int c = 0; c < n; c++) if (rnd(1, 100) <= dens) a[r][c] = '#';
    if (t == 5) for (int r = 3; r + 1 < n; r += 6) for (int c = 0; c < n; c++) a[r][c] = '#';
    int sx, sy;
    if (t == 1) sx = sy = 0;
    else do { sx = rnd(0, n - 1); sy = rnd(0, n - 1); } while (a[sx][sy] == '#' && n > 1 && rnd(0, 1000));
    a[sx][sy] = '.';
    string s = to_string(n) + " " + to_string(Q) + " " + to_string(sx + 1) + " " + to_string(sy + 1) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    for (int i = 0; i < Q; i++) {
        int x, y;
        if (rnd(1, 50) == 1) x = sx, y = sy; else { x = rnd(0, n - 1); y = rnd(0, n - 1); }
        s += to_string(x + 1); s += ' '; s += to_string(y + 1); s += '\n';
    }
    fputs(s.c_str(), stdout);
}
