// Phá tường ít nhất — đi từ ô (1, 1) tới ô (R, C) theo 4 hướng; mỗi ô tường '#' đi vào phải phá (tốn 1), ô trống '.' không tốn.
// Đường đi ngắn nhất với trọng số 0/1: BFS 0-1 bằng DEQUE. Lấy ô ở đầu deque; với ô kề có chi phí w: nếu d + w tốt hơn thì
// cập nhật, w = 0 đẩy vào ĐẦU deque, w = 1 đẩy vào CUỐI. Deque luôn chứa các khoảng cách d hoặc d + 1 theo thứ tự — như
// hàng đợi ưu tiên nhưng O(1). Một ô có thể vào deque nhiều lần; lấy ra mà khoảng cách đã tốt hơn thì bỏ qua. O(R·C).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHATUONG.INP", "r", stdin);
    freopen("PHATUONG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[2005];
    for (auto& s : g) { scanf("%2004s", buf); s = buf; }
    const int INF = INT_MAX;
    vector<int> d(R * C, INF);
    deque<pair<int, int>> dq;                      // (khoảng cách lúc đẩy, ô)
    d[0] = g[0][0] == '#'; dq.push_back({d[0], 0});
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    while (!dq.empty()) {
        auto [du, u] = dq.front(); dq.pop_front();
        if (du != d[u]) continue;
        int r = u / C, c = u % C;
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            int w = g[nr][nc] == '#', v = nr * C + nc;
            if (du + w < d[v]) { d[v] = du + w; if (w) dq.push_back({d[v], v}); else dq.push_front({d[v], v}); }
        }
    }
    printf("%d\n", d[R * C - 1]);
}
