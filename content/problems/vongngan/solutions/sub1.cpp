// Subtask 1: quay lui liệt kê mọi đường đi đơn bắt đầu từ đỉnh nhỏ nhất s của chu trình; quay về được s với ≥ 3 cạnh
// thì là một chu trình. Số đường đi đơn tăng theo hàm mũ (không cắt nhánh).
#include <bits/stdc++.h>
using namespace std;
int n, m, best = INT_MAX, s;
vector<vector<int>> ke;
vector<char> tham;
void thu(int u, int len) {
    for (int v : ke[u]) {
        if (v == s && len >= 2) best = min(best, len + 1);
        else if (v > s && !tham[v]) { tham[v] = 1; thu(v, len + 1); tham[v] = 0; }
    }
}
int main() {
    freopen("VONGNGAN.INP", "r", stdin);
    freopen("VONGNGAN.OUT", "w", stdout);
    scanf("%d %d", &n, &m);
    ke.resize(n + 1); tham.assign(n + 1, 0);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    for (s = 1; s <= n; s++) { tham[s] = 1; thu(s, 0); tham[s] = 0; }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
