// Subtask 1: BFS trên mọi trạng thái (a, b), lưu khoảng cách trong mảng hai chiều (A + 1) × (B + 1).
// Chỉ dùng được khi A, B ≤ 1000 (mảng 10⁶ ô); lớn hơn thì bỏ cuộc.
#include <bits/stdc++.h>
using namespace std;
static int d[1001][1001];
int main() {
    freopen("HAIBINH.INP", "r", stdin);
    freopen("HAIBINH.OUT", "w", stdout);
    int A, B, C; scanf("%d %d %d", &A, &B, &C);
    if (A > 1000 || B > 1000) { printf("-1\n"); return 0; }
    for (int a = 0; a <= A; a++) for (int b = 0; b <= B; b++) d[a][b] = -1;
    vector<pair<int, int>> q{{0, 0}}; d[0][0] = 0;
    for (size_t h = 0; h < q.size(); h++) {
        auto [a, b] = q[h];
        if (a == C || b == C) { printf("%d\n", d[a][b]); return 0; }
        int r12 = min(a, B - b), r21 = min(b, A - a);
        pair<int, int> ke[6] = {{A, b}, {a, B}, {0, b}, {a, 0}, {a - r12, b + r12}, {a + r21, b - r21}};
        for (auto& [x, y] : ke) if (d[x][y] < 0) { d[x][y] = d[a][b] + 1; q.push_back({x, y}); }
    }
    printf("-1\n");
}
