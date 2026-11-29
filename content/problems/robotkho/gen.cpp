// Sinh test: gen <nhóm 1..3> <seed>
// Nhóm 1: R,C,M <= 50, không '*';  Nhóm 2: R,C,M <= 100;  Nhóm 3: R,C <= 500, M <= 5000
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 104729u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int maxRC = g == 1 ? 50 : g == 2 ? 100 : 500, maxM = g == 1 ? 50 : g == 2 ? 100 : 5000;
    int R = seed <= 2 ? maxRC : rnd(2, maxRC), C = seed <= 2 ? maxRC : rnd(2, maxRC);
    int M = seed <= 2 ? maxM : rnd(1, maxM);
    int wallPct = (int[]){0, 10, 25, 40}[seed % 4];
    vector<string> grid(R, string(C, '.'));
    for (auto& row : grid) for (auto& ch : row) if (rnd(1, 100) <= wallPct) ch = '#';
    // Sinh lệnh từ một đường đi hợp lệ (để đáp án > 0), trừ seed chia hết cho 5: lệnh ngẫu nhiên
    string cmd;
    const char D[4] = {'L', 'R', 'U', 'D'}; const int dr[4] = {0, 0, -1, 1}, dc[4] = {-1, 1, 0, 0};
    int r = rnd(0, R - 1), c = rnd(0, C - 1); grid[r][c] = '.';
    for (int k = 0; k < M; k++) {
        if (seed % 5 == 0) { cmd += D[rnd(0, 3)]; continue; }
        vector<int> opts;
        for (int d = 0; d < 4; d++) { int x = r + dr[d], y = c + dc[d]; if (x >= 0 && x < R && y >= 0 && y < C && grid[x][y] == '.') opts.push_back(d); }
        if (opts.empty()) { int d = rnd(0, 3); int x = r + dr[d], y = c + dc[d]; if (x < 0 || x >= R || y < 0 || y >= C) d ^= 1; x = r + dr[d]; y = c + dc[d]; grid[x][y] = '.'; opts.push_back(d); }
        int d = opts[rnd(0, (int)opts.size() - 1)];
        cmd += D[d]; r += dr[d]; c += dc[d];
    }
    if (g >= 2) { int pct = (int[]){5, 20, 50}[seed % 3]; for (auto& ch : cmd) if (rnd(1, 100) <= pct) ch = '*'; }
    printf("%d %d %d\n", R, C, M);
    for (auto& row : grid) printf("%s\n", row.c_str());
    printf("%s\n", cmd.c_str());
}
