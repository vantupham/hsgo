// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.
// seed 1: một hồ kín hình rắn rất dài (lan nhãn cần rất nhiều lượt) + vùng nước hình móc câu chạm biên ở hàng cuối;
// 2: đất 55% ngẫu nhiên (nhiều hồ nhỏ);  3: toàn nước;  4: khung đất, bên trong các hồ hình chữ U úp ngược — ô đầu tiên
// của mỗi vùng ở bên trong nhưng vùng chạm biên dưới;  5: toàn đất;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1129);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 8);
    vector<string> a(R, string(C, '#'));
    auto ran = [&](int d) { for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = rnd(1, 100) <= d ? '#' : '.'; };
    // móc câu: ô trong ở (r, c), đi xuống thẳng tới biên dưới bằng cột c + 1 — ô đầu tiên theo thứ tự hàng nằm bên trong
    auto moc = [&](int r, int c) { if (r < 1 || c < 1 || c + 2 >= C) return; a[r][c] = '.'; a[r][c + 1] = '.'; for (int x = r; x < R; x++) a[x][c + 1] = '.'; };
    if (t == 1) {
        int H = R - 3;                                  // hàng 1..H-1 bên trong, rắn ở các hàng lẻ
        for (int r = 1; r < H; r += 2) { for (int c = 1; c < C - 1; c++) a[r][c] = '.'; if (r + 2 < H) a[r + 1][(r / 2) % 2 ? 1 : C - 2] = '.'; }
        moc(H + 1, 2); moc(H + 1, C / 2);
    } else if (t == 2) ran(55);
    else if (t == 3) ran(0);
    else if (t == 4) { for (int c = 2; c + 3 < C; c += 4) moc((int)rnd(1, R - 2), c); for (int k = 0; k < R * C / 20; k++) { int r = rnd(1, R - 2), c = rnd(1, C - 2); if (a[r][c] == '#' && a[r][c - 1] == '#' && a[r][c + 1] == '#' && a[r - 1][c] == '#' && a[r + 1][c] == '#') a[r][c] = '.'; } }
    else if (t == 5) ran(100);
    else if (t == 6) ran(rnd(35, 75));
    else if (t == 7) { ran(rnd(45, 65)); for (int k = rnd(1, 20); k--;) moc(rnd(1, max(1, R - 2)), rnd(1, max(1, C - 3))); }
    else { ran(rnd(60, 80)); for (int r = 1; r + 1 < R; r++) for (int c = 1; c + 1 < C; c++) if (rnd(1, 100) <= 30) a[r][c] = '.'; }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
