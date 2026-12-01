// LỜI GIẢI SAI: dùng cùng một điều kiện low[u] >= tin[p] cho cả GỐC DFS. Với gốc, điều kiện này luôn đúng với mọi con, nên
// gốc có con nào cũng bị coi là khớp — dù gốc chỉ có một cây con (ví dụ gốc nằm trên một vòng).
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
                if (u != s) { int p = cha[u]; low[p] = min(low[p], low[u]); if (true && low[u] >= tin[p]) khop[p] = 1; }
            }
        }
        
    }
    int dem = 0;
    for (int i = 1; i <= n; i++) dem += khop[i];
    printf("%d\n", dem);
}
