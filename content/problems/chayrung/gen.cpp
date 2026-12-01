// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.
// seed 1: rừng hình rắn, một đám cháy ở đầu (lửa cháy rất nhiều phút — mô phỏng từng phút quá chậm);
// 2: cây 75%, khoảng 3% ô là đám cháy (rất nhiều nguồn — BFS riêng từng nguồn quá chậm);
// 3: không có đám cháy;  4: toàn cây, vài đám cháy ở các góc;  5: cây ngẫu nhiên 55%, ít đám cháy (nhiều cây sống sót);
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2087);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<string> a(R, string(C, '.'));
    auto ran = [&](int pt, int pf) { for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) { int x = rnd(1, 1000); a[r][c] = x <= pf ? 'F' : x <= pf + pt * 10 ? 'T' : '.'; } };
    if (t == 1) {
        for (int r = 0; r < R; r += 2) for (int c = 0; c < C; c++) a[r][c] = 'T';
        for (int r = 1; r < R; r += 2) a[r][(r / 2) % 2 ? 0 : C - 1] = 'T';
        a[0][0] = 'F';
    } else if (t == 2) ran(75, 30);
    else if (t == 3) ran(60, 0);
    else if (t == 4) { ran(100, 0); a[0][0] = 'F'; a[R - 1][C - 1] = 'F'; a[0][C - 1] = 'F'; }
    else if (t == 5) ran(55, 1);
    else if (t == 6) ran(rnd(30, 90), rnd(0, 20));
    else { ran(rnd(40, 70), 0); for (int k = rnd(1, 3); k--;) a[rnd(0, R - 1)][rnd(0, C - 1)] = 'F'; }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
