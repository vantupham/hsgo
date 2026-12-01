// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.
// seed 1: đường rắn đi qua mọi ô rồi ra ngoài ở góc cuối (mô phỏng từng ô mất cỡ (R·C)²/2 bước; đệ quy sâu R·C tầng);
// 2: một vòng lớn đi qua mọi ô;  3: mũi tên ngẫu nhiên;  4: nhiều cặp ô chỉ vào nhau (vòng độ dài 2) + đường rắn;
// 5: ô ở biên chỉ ra ngoài, bên trong ngẫu nhiên;  còn lại: ngẫu nhiên có "dòng chảy" (thiên về một hướng).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4931);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    const char* D = "LRUD";
    vector<string> a(R, string(C, 'R'));
    auto ran = [&]() { for (auto& s : a) for (auto& ch : s) ch = D[rnd(0, 3)]; };
    auto ran_snake = [&]() { for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = r % 2 == 0 ? (c == C - 1 ? 'D' : 'R') : (c == 0 ? 'D' : 'L'); };
    if (t == 1) ran_snake();
    else if (t == 2) {                       // R chẵn, C >= 3: cột 0 đi lên, phần còn lại rắn từ (0, 1) tới (R - 1, 1)
        for (int r = 0; r < R; r++) for (int c = 1; c < C; c++) a[r][c] = r % 2 == 0 ? (c == C - 1 ? 'D' : 'R') : (c == 1 ? 'D' : 'L');
        for (int r = 1; r < R; r++) a[r][0] = 'U';
        a[0][0] = 'R'; a[R - 1][1] = 'L';
    } else if (t == 3) ran();
    else if (t == 4) { ran_snake(); for (int k = 0; k < R * C / 10; k++) { int r = rnd(0, R - 1), c = rnd(0, C - 2); a[r][c] = 'R'; a[r][c + 1] = 'L'; } }
    else if (t == 5) { ran(); for (int r = 0; r < R; r++) { a[r][0] = 'L'; a[r][C - 1] = 'R'; } for (int c = 0; c < C; c++) { a[0][c] = 'U'; a[R - 1][c] = 'D'; } }
    else if (t == 6) ran();
    else { int h = rnd(0, 3); for (auto& s : a) for (auto& ch : s) ch = rnd(1, 100) <= 70 ? D[h] : D[rnd(0, 3)]; }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
