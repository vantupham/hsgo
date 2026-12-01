// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.
// seed 1: một đảo hình rắn chiếm gần nửa lưới (nhãn nhỏ nhất phải đi ngược chiều quét rất nhiều lần; DFS đệ quy rất sâu);
// 2: bàn cờ (mọi ô đất chỉ chạm nhau ở góc: 4 hướng thì mỗi ô một đảo, 8 hướng thì một đảo);
// 3: đất ngẫu nhiên 45%;  4: toàn đất;  5: toàn nước;  còn lại: đất ngẫu nhiên với mật độ ngẫu nhiên, đôi khi thêm rắn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 8);
    int p = (int)rnd(20, 65);
    vector<string> a(R, string(C, '.'));
    auto ran = [&](int d) { for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (rnd(1, 100) <= d) a[r][c] = '#'; };
    auto ran_snake = [&]() {                       // hàng chẵn toàn đất, nối xen kẽ đầu phải / đầu trái
        for (int r = 0; r < R; r += 2) for (int c = 0; c < C; c++) a[r][c] = '#';
        for (int r = 1; r < R; r += 2) a[r][(r / 2) % 2 ? 0 : C - 1] = '#';
    };
    if (t == 1) ran_snake();
    else if (t == 2) { for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if ((r + c) % 2 == 0) a[r][c] = '#'; }
    else if (t == 3) ran(45);
    else if (t == 4) ran(100);
    else if (t == 5) {}
    else if (t == 6) ran(p);
    else if (t == 7) { ran_snake(); for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (rnd(1, 100) <= 3) a[r][c] = a[r][c] == '#' ? '.' : '#'; }
    else { ran(p / 2); for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if ((r + c) % 2 == 0 && rnd(1, 100) <= 30) a[r][c] = '#'; }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
