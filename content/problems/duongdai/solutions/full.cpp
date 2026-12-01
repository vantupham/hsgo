// Tuyến đường dài nhất — mạng đường là một CÂY (N thành phố, N − 1 con đường, đi được giữa mọi cặp), cần ĐƯỜNG KÍNH:
// khoảng cách lớn nhất giữa hai đỉnh. Hai lần BFS: từ một đỉnh bất kỳ (đỉnh 1) tìm đỉnh xa nhất a; a chắc chắn là một
// đầu của một đường kính. BFS lần nữa từ a, khoảng cách xa nhất chính là đường kính. O(N).
#include <bits/stdc++.h>
using namespace std;
// BFS từ s, trả về đỉnh xa nhất; d chứa khoảng cách
int bfs(int s, const vector<vector<int>>& ke, vector<int>& d) {
    int n = ke.size() - 1;
    d.assign(n + 1, -1);
    vector<int> q{s}; d[s] = 0;
    int xa = s;
    for (size_t h = 0; h < q.size(); h++) { int u = q[h]; if (d[u] > d[xa]) xa = u; for (int v : ke[u]) if (d[v] < 0) { d[v] = d[u] + 1; q.push_back(v); } }
    return xa;
}
int main() {
    freopen("DUONGDAI.INP", "r", stdin);
    freopen("DUONGDAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < n - 1; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> d;
    int a = bfs(1, ke, d);
    int b = bfs(a, ke, d);
    printf("%d\n", d[b]);
}
