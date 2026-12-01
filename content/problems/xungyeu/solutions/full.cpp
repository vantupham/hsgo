// Trạm xung yếu — đếm ĐỈNH KHỚP: đỉnh mà bỏ đi thì số thành phần liên thông tăng.
// DFS với tin/low như khi tìm cầu (cạnh tới cha dùng tin[cha] cũng không sao vì điều kiện là ≥). Đỉnh p KHÔNG phải gốc là
// khớp nếu có con u với low[u] >= tin[p]: cây con của u không vươn được lên trên p. Gốc DFS là khớp khi và chỉ khi nó có
// từ 2 con trong cây DFS (các cây con của gốc không nối với nhau, nếu không DFS đã đi từ cây này sang cây kia).
// DFS không đệ quy. O(N + M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XUNGYEU.INP", "r", stdin);
    freopen("XUNGYEU.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> tin(n + 1, 0), low(n + 1, 0), it(n + 1, 0), cha(n + 1, 0), con(n + 1, 0);
    vector<char> khop(n + 1, 0);
    int timer = 0;
    for (int s = 1; s <= n; s++) {
        if (tin[s]) continue;
        vector<int> st{s}; tin[s] = low[s] = ++timer;
        while (!st.empty()) {
            int u = st.back();
            if (it[u] < (int)ke[u].size()) {
                int v = ke[u][it[u]++];
                if (!tin[v]) { tin[v] = low[v] = ++timer; cha[v] = u; con[u]++; st.push_back(v); }
                else low[u] = min(low[u], tin[v]);
            } else {
                st.pop_back();
                if (u != s) { int p = cha[u]; low[p] = min(low[p], low[u]); if (p != s && low[u] >= tin[p]) khop[p] = 1; }
            }
        }
        if (con[s] >= 2) khop[s] = 1;           // gốc: khớp khi có từ 2 cây con DFS
    }
    int dem = 0;
    for (int i = 1; i <= n; i++) dem += khop[i];
    printf("%d\n", dem);
}
