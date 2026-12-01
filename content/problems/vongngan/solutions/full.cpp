// Vòng tuần tra ngắn nhất — chu trình ngắn nhất (girth) của đồ thị vô hướng không có cạnh lặp/khuyên.
// BFS từ MỖI đỉnh s, ghi cha của mỗi đỉnh. Gặp cạnh (u, v) với v đã thăm và v không phải cha của u: có một chu trình
// đi qua cạnh đó, dài không quá d[u] + d[v] + 1. Lấy min trên mọi s và mọi cạnh như vậy. Với s nằm trên chu trình ngắn
// nhất, giá trị này đúng bằng độ dài chu trình đó, nên min là chính xác. O(N·(N + M)).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VONGNGAN.INP", "r", stdin);
    freopen("VONGNGAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    int best = INT_MAX;
    vector<int> d(n + 1), cha(n + 1), q(n);
    for (int s = 1; s <= n; s++) {
        fill(d.begin(), d.end(), -1);
        int dau = 0, cuoi = 0; d[s] = 0; cha[s] = 0; q[cuoi++] = s;
        while (dau < cuoi) {
            int u = q[dau++];
            if (2 * d[u] + 1 >= best) break;             // không thể tìm được vòng ngắn hơn từ s
            for (int v : ke[u]) {
                if (d[v] < 0) { d[v] = d[u] + 1; cha[v] = u; q[cuoi++] = v; }
                else if (v != cha[u]) best = min(best, d[u] + d[v] + 1);
            }
        }
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
