// Con đường huyết mạch — đếm CẦU: cạnh mà bỏ đi thì số thành phần liên thông tăng.
// DFS ghi tin[u] = thời điểm thăm, low[u] = tin nhỏ nhất đi tới được từ cây con của u bằng tối đa một cạnh KHÔNG thuộc
// cây. Cạnh cây (p, u) là cầu ⇔ low[u] > tin[p] (cây con của u không có đường vòng về p hay cao hơn).
// Bỏ qua đúng CẠNH vừa đi xuống (theo số hiệu), không phải mọi cạnh tới đỉnh cha: hai con đường song song giữa p và u
// tạo thành vòng, nên không cái nào là cầu. DFS không đệ quy (ngăn xếp tự quản lý) vì đường đi có thể dài 10⁵. O(N + M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HUYETMACH.INP", "r", stdin);
    freopen("HUYETMACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<pair<int, int>>> ke(n + 1);          // (đỉnh kề, số hiệu cạnh)
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back({v, i}); ke[v].push_back({u, i}); }
    vector<int> tin(n + 1, 0), low(n + 1, 0), it(n + 1, 0), canhCha(n + 1, -1), cha(n + 1, 0);
    int dem = 0, timer = 0;
    for (int s = 1; s <= n; s++) {
        if (tin[s]) continue;
        vector<int> st{s}; tin[s] = low[s] = ++timer;
        while (!st.empty()) {
            int u = st.back();
            if (it[u] < (int)ke[u].size()) {
                auto [v, id] = ke[u][it[u]++];
                if (id == canhCha[u]) continue;
                if (!tin[v]) { tin[v] = low[v] = ++timer; cha[v] = u; canhCha[v] = id; st.push_back(v); }
                else low[u] = min(low[u], tin[v]);
            } else {
                st.pop_back();
                if (u != s) { int p = cha[u]; low[p] = min(low[p], low[u]); if (low[u] > tin[p]) dem++; }
            }
        }
    }
    printf("%d\n", dem);
}
