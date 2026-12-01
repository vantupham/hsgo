// LỜI GIẢI SAI: khi duyệt từ u, bỏ qua mọi cạnh dẫn về ĐỈNH cha thay vì chỉ bỏ cạnh vừa đi xuống. Hai con đường song song
// giữa cha và u không còn được tính là đường vòng, nên bị đếm nhầm là cầu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HUYETMACH.INP", "r", stdin);
    freopen("HUYETMACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<pair<int, int>>> ke(n + 1);          // (đỉnh kề, số hiệu cạnh)
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back({v, i}); ke[v].push_back({u, i}); }
    vector<int> tin(n + 1, 0), low(n + 1, 0), it(n + 1, 0), cha(n + 1, 0);
    int dem = 0, timer = 0;
    for (int s = 1; s <= n; s++) {
        if (tin[s]) continue;
        vector<int> st{s}; tin[s] = low[s] = ++timer;
        while (!st.empty()) {
            int u = st.back();
            if (it[u] < (int)ke[u].size()) {
                int v = ke[u][it[u]++].first;
                if (v == cha[u]) continue;
                if (!tin[v]) { tin[v] = low[v] = ++timer; cha[v] = u; st.push_back(v); }
                else low[u] = min(low[u], tin[v]);
            } else {
                st.pop_back();
                if (u != s) { int p = cha[u]; low[p] = min(low[p], low[u]); if (low[u] > tin[p]) dem++; }
            }
        }
    }
    printf("%d\n", dem);
}
