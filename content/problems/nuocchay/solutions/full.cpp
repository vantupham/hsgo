// Nước chảy — mỗi ô chảy sang đúng một ô (hoặc là điểm dừng): một "đồ thị hàm" không có chu trình
// (độ cao giảm ngặt). Ghi nhớ điểm dừng của mọi ô đã tính; với ô mới, đi theo dòng chảy tới khi gặp ô đã biết,
// rồi gán ngược cho cả đường. Mỗi ô chỉ được đi qua một lần: O(RC + Q). Không dùng đệ quy (đường có thể dài 5e5).
#include <bits/stdc++.h>
using namespace std;
int R, C;
vector<int> h, nxt, sink;
int main() {
    freopen("NUOCCHAY.INP", "r", stdin);
    freopen("NUOCCHAY.OUT", "w", stdout);
    int q; scanf("%d %d %d", &R, &C, &q);
    h.resize(R * C);
    for (auto& v : h) scanf("%d", &v);
    const int dr[4] = {-1, 0, 0, 1}, dc[4] = {0, -1, 1, 0};   // Bắc, Tây, Đông, Nam (thứ tự ưu tiên khi bằng nhau)
    nxt.assign(R * C, -1); sink.assign(R * C, -1);
    for (int i = 0; i < R; i++) for (int j = 0; j < C; j++) {
        int best = -1, bh = h[i * C + j];
        for (int d = 0; d < 4; d++) {
            int x = i + dr[d], y = j + dc[d];
            if (x < 0 || x >= R || y < 0 || y >= C) continue;
            if (h[x * C + y] < bh) { bh = h[x * C + y]; best = x * C + y; }   // < : giữ hướng đứng trước khi bằng nhau
        }
        nxt[i * C + j] = best;
    }
    vector<int> path;
    while (q--) {
        int r, c; scanf("%d %d", &r, &c);
        int v = (r - 1) * C + (c - 1);
        path.clear();
        while (sink[v] == -1 && nxt[v] != -1) { path.push_back(v); v = nxt[v]; }
        int s = sink[v] != -1 ? sink[v] : v;
        sink[v] = s;
        for (int u : path) sink[u] = s;
        printf("%d %d\n", s / C + 1, s % C + 1);
    }
}
