// LỜI GIẢI SAI: DFS (ngăn xếp tự quản lý), mỗi cạnh ngược (u, v) tới tổ tiên v cho chu trình dài depth[u] − depth[v] + 1;
// lấy min. Cây DFS phụ thuộc thứ tự duyệt nên các cạnh ngược có thể chỉ tạo ra những vòng dài, bỏ sót vòng ngắn nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VONGNGAN.INP", "r", stdin);
    freopen("VONGNGAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    int best = INT_MAX;
    vector<int> dep(n + 1, -1), cha(n + 1, 0), it(n + 1, 0);
    vector<char> tren(n + 1, 0);                      // đang nằm trên ngăn xếp
    for (int s = 1; s <= n; s++) {
        if (dep[s] >= 0) continue;
        vector<int> st{s}; dep[s] = 0; tren[s] = 1;
        while (!st.empty()) {
            int u = st.back();
            if (it[u] < (int)ke[u].size()) {
                int v = ke[u][it[u]++];
                if (dep[v] < 0) { dep[v] = dep[u] + 1; cha[v] = u; tren[v] = 1; st.push_back(v); }
                else if (tren[v] && v != cha[u]) best = min(best, dep[u] - dep[v] + 1);
            } else { tren[u] = 0; st.pop_back(); }
        }
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
