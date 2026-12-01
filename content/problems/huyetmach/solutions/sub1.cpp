// Subtask 1: thử bỏ từng con đường (u, v) rồi BFS từ u xem còn tới được v không. O(M · (N + M)).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HUYETMACH.INP", "r", stdin);
    freopen("HUYETMACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<pair<int, int>>> ke(n + 1);          // (đỉnh kề, số hiệu cạnh)
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back({v, i}); ke[v].push_back({u, i}); }
    vector<int> eu(m), ev(m), mark(n + 1, -1);
    for (int u = 1; u <= n; u++) for (auto [v, id] : ke[u]) { eu[id] = u; ev[id] = v; }
    int dem = 0;
    for (int b = 0; b < m; b++) {
        vector<int> q{eu[b]}; mark[eu[b]] = b;
        for (size_t h = 0; h < q.size() && mark[ev[b]] != b; h++)
            for (auto [v, id] : ke[q[h]]) if (id != b && mark[v] != b) { mark[v] = b; q.push_back(v); }
        if (mark[ev[b]] != b) dem++;
    }
    printf("%d\n", dem);
}
