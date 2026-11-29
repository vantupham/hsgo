// gen <nhóm 1..2> <seed>.  1: R, C <= 50, K <= 1e5;  2: R, C <= 1000, K <= 1e18
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int mx = g == 1 ? 50 : 1000;
    int R = seed <= 2 ? mx : (int)rnd(1, mx), C = seed <= 2 ? mx : (int)rnd(1, mx);
    ll K = g == 1 ? rnd(0, 100000) : (seed == 1 ? 1000000000000000000LL : rnd(0, 1000000000000000000LL));
    vector<string> grid(R, string(C, '.'));
    int pct = (int[]){0, 5, 20, 40}[seed % 4];
    for (auto& row : grid) for (auto& ch : row) if ((int)rnd(1, 100) <= pct) ch = '#';
    if (seed == 2 && R >= 3 && C >= 3) {                 // xoắn ốc tường: đường đi rất dài trước khi lặp
        for (int i = 0; i < R; i++) for (int j = 0; j < C; j++) grid[i][j] = '.';
        for (int k = 1; 2 * k < min(R, C) - 1; k += 2) {
            for (int j = k; j < C - k; j++) { grid[k][j] = '#'; grid[R - 1 - k][j] = '#'; }
            for (int i = k; i < R - k; i++) { grid[i][k] = '#'; grid[i][C - 1 - k] = '#'; }
            grid[k][k + 1] = '.';
        }
    }
    int r, c;
    do { r = (int)rnd(0, R - 1); c = (int)rnd(0, C - 1); } while (grid[r][c] == '#' && pct < 100);
    if (seed == 2) { r = 0; c = 0; }
    grid[r][c] = '.';
    printf("%d %d %lld\n%d %d %c\n", R, C, K, r + 1, c + 1, "NESW"[rnd(0, 3)]);
    for (auto& row : grid) puts(row.c_str());
}
