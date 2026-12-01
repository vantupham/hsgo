// Subtask 1: mỗi câu hỏi BFS từ u xem có tới v không. O(Q · (N + M)).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOIDUONG.INP", "r", stdin);
    freopen("HOIDUONG.OUT", "w", stdout);
    int n, m, Q; scanf("%d %d %d", &n, &m, &Q);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> dau(n + 1, 0);
    for (int t = 1; t <= Q; t++) {
        int u, v; scanf("%d %d", &u, &v);
        vector<int> q{u}; dau[u] = t;
        for (size_t h = 0; h < q.size() && dau[v] != t; h++) for (int x : ke[q[h]]) if (dau[x] != t) { dau[x] = t; q.push_back(x); }
        printf(dau[v] == t ? "CO\n" : "KHONG\n");
    }
}
