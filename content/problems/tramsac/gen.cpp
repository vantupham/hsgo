// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 2·10^5.  |x_i|, |y_j| <= 10^9.
// seed 1: robot và trạm xen kẽ sát nhau (chọn trạm gần nhất dễ "cướp" trạm của robot sau);  2: robot dồn bên trái, trạm bên phải;
// 3: ngẫu nhiên trên toàn khoảng;  4: toạ độ nhỏ, trùng nhau nhiều;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll A = 1000000000;
    vector<ll> x(n), y(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) { ll c = rnd(-A + 10, A - 10); x[i] = c; y[i] = c + rnd(-3, 3) + (rnd(0, 1) ? 1 : -1); }
        else if (t == 2) { x[i] = rnd(-A, 0); y[i] = rnd(0, A); }
        else if (t == 3) { x[i] = rnd(-A, A); y[i] = rnd(-A, A); }
        else { x[i] = rnd(-20, 20); y[i] = rnd(-20, 20); }
    }
    if (t == 1) {                                    // thêm các cụm kiểu 2, 3 / 0, 3 để chọn gần nhất bị lừa
        for (int i = 0; i + 1 < n; i += 4) { ll c = rnd(-A / 2, A / 2); x[i] = c + 2; x[i + 1] = c + 3; y[i] = c; y[i + 1] = c + 3; }
    }
    for (int i = n - 1; i > 0; i--) swap(x[i], x[rnd(0, i)]);   // tự trộn
    for (int i = n - 1; i > 0; i--) swap(y[i], y[rnd(0, i)]);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(x[i]); s += i + 1 < n ? ' ' : '\n'; }
    for (int i = 0; i < n; i++) { s += to_string(y[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
