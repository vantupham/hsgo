// gen <nhóm 1..2> <seed>.  1: R, C <= 30;  2: R, C <= 1500.
// seed 1: mê cung hình rắn — đường trống ngoằn ngoèo rất dài, tường mỏng (đi vòng không tốn gì, phá tường thì nhanh hơn
// nhưng tốn — thư giãn lặp cần rất nhiều lượt);  2: tường ngẫu nhiên 40%;  3: tường dày 70%;  4: toàn trống;
// 5: toàn tường;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 9419);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 30 : 1500;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 3);
    vector<string> a(R, string(C, '.'));
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) {
        if (t == 1) { if (r % 2 == 1) a[r][c] = '#'; }
        else if (t == 2) a[r][c] = rnd(1, 100) <= 40 ? '#' : '.';
        else if (t == 3) a[r][c] = rnd(1, 100) <= 70 ? '#' : '.';
        else if (t == 5) a[r][c] = '#';
    }
    if (t == 1) for (int r = 1; r < R; r += 2) { int c = (r / 2) % 2 ? 0 : C - 1; a[r][c] = '.'; if (rnd(0, 3) == 0) a[r][rnd(0, C - 1)] = '.'; }
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
