// gen <nhóm 1..2> <seed>.  1: ≤ 5 ô trống;  2: ≤ 60 ô trống.
// Sinh một bảng Sudoku đầy đủ ngẫu nhiên (quay lui với thứ tự chữ số xáo trộn), rồi xóa ngẫu nhiên k ô.
// Nhóm 2 — seed 1: k = 60;  2: k = 55;  3: xóa nguyên ba hàng đầu (nhiều lời giải, cần đúng lời giải nhỏ nhất);  còn lại: k ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
mt19937_64 rng;
ll rnd(ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; }
int a[9][9];
bool ok(int r, int c, int d) {
    for (int i = 0; i < 9; i++) if (a[r][i] == d || a[i][c] == d || a[r / 3 * 3 + i / 3][c / 3 * 3 + i % 3] == d) return false;
    return true;
}
bool dien(int k) {
    if (k == 81) return true;
    int r = k / 9, c = k % 9;
    int d[9]; for (int i = 0; i < 9; i++) d[i] = i + 1;
    for (int i = 8; i > 0; i--) swap(d[i], d[rnd(0, i)]);
    for (int i = 0; i < 9; i++) if (ok(r, c, d[i])) { a[r][c] = d[i]; if (dien(k + 1)) return true; a[r][c] = 0; }
    return false;
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 0x9E3779B97F4A7C15ull + g * 233);
    dien(0);
    int k = g == 1 ? (seed == 1 ? 5 : (int)rnd(0, 5)) : seed == 1 ? 60 : seed == 2 ? 55 : (int)rnd(20, 60);
    vector<int> id(81); iota(id.begin(), id.end(), 0);
    if (g == 2 && seed == 3) { for (int i = 0; i < 27; i++) a[i / 9][i % 9] = 0; }
    else {
        for (int i = 80; i > 0; i--) swap(id[i], id[rnd(0, i)]);
        for (int i = 0; i < k; i++) a[id[i] / 9][id[i] % 9] = 0;
    }
    for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) printf("%d%c", a[r][c], c == 8 ? '\n' : ' ');
}
