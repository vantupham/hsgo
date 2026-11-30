// gen <nhóm 1..2> <seed>.  1: từ dài ≤ 3;  2: từ dài ≤ 10.
// Bảng dùng ít chữ cái (A, B, C…) để có nhiều đường thử. Từ: một nửa đọc từ một đường đi ngẫu nhiên trên bảng (CO),
// một nửa là đường đi đó bị sửa một chữ hoặc là từ đi qua một ô hai lần (thường KHONG).
// seed 1: bảng 6×6 gần toàn 'A', từ dạng "AAA…AB" (nhiều đường thử);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 283);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int R = seed <= 3 ? 6 : (int)rnd(1, 6), C = seed <= 3 ? 6 : (int)rnd(1, 6);
    int L = g == 1 ? 3 : 10, A = seed == 1 ? 1 : (int)rnd(2, 4);
    vector<string> b(R, string(C, 'A'));
    for (auto& s : b) for (auto& c : s) c = char('A' + rnd(0, A - 1));
    if (seed == 1) b[rnd(0, R - 1)][rnd(0, C - 1)] = 'B';
    int q = 50;
    printf("%d %d %d\n", R, C, q);
    for (auto& s : b) puts(s.c_str());
    const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
    for (int t = 0; t < q; t++) {
        int len = (int)rnd(1, L);
        if (seed == 1) { string w(len - 1, 'A'); w += (t % 2 ? 'B' : 'C'); puts(w.c_str()); continue; }
        // đường đi ngẫu nhiên (cho phép quay lại ô cũ khi t % 4 == 3, để có từ cần dùng ô hai lần)
        int x = (int)rnd(0, R - 1), y = (int)rnd(0, C - 1);
        vector<vector<bool>> da(R, vector<bool>(C, false)); da[x][y] = true;
        string w(1, b[x][y]);
        while ((int)w.size() < len) {
            vector<pair<int,int>> ke;
            for (int h = 0; h < 4; h++) { int u = x + dx[h], v = y + dy[h]; if (u >= 0 && v >= 0 && u < R && v < C && (t % 4 == 3 || !da[u][v])) ke.push_back({u, v}); }
            if (ke.empty()) break;
            auto [u, v] = ke[rnd(0, (int)ke.size() - 1)];
            x = u; y = v; da[x][y] = true; w += b[x][y];
        }
        if (t % 4 == 1) w[rnd(0, (int)w.size() - 1)] = char('A' + rnd(0, A));
        puts(w.c_str());
    }
}
