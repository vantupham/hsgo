// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.
// seed 1: các "răng lược" đất: đảo hình chữ U ôm quanh ô nước (một đảo kề ô nước ở 3 phía — cộng trùng sẽ sai);
// 2: đất ngẫu nhiên 50%;  3: toàn đất (không có ô nước);  4: toàn nước;  5: bàn cờ (mỗi ô nước nối 4 đảo một ô);
// còn lại: ngẫu nhiên các mật độ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 9001);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<string> a(R, string(C, '.'));
    auto ran = [&](int d) { for (auto& s : a) for (auto& ch : s) ch = rnd(1, 100) <= d ? '#' : '.'; };
    if (t == 1) {
        // một đảo lớn hình lược (sống lưng ở hàng 0, răng xuống dưới), khe giữa hai răng là nước; ô nước ở đáy khe kề đảo 3 phía
        int H = R / 2;
        for (int c = 0; c < C; c++) a[0][c] = '#';
        for (int r = 1; r < H; r++) for (int c = 0; c < C; c += 2) a[r][c] = '#';
        for (int c = 1; c < C; c += 2) a[1][c] = '#';                 // đáy khe ở hàng 2
        for (int r = H + 1; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = rnd(1, 100) <= 40 ? '#' : '.';
    } else if (t == 2) ran(50);
    else if (t == 3) ran(100);
    else if (t == 4) ran(0);
    else if (t == 5) { for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = (r + c) % 2 ? '#' : '.'; }
    else if (t == 6) ran(rnd(20, 70));
    else { ran(rnd(55, 75)); for (int k = 0; k < R * C / 30; k++) { int r = rnd(0, R - 1), c = rnd(0, C - 1); for (int x = r; x < min(R, r + 3); x++) for (int y = c; y < min(C, c + 3); y++) a[x][y] = '.'; } }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
