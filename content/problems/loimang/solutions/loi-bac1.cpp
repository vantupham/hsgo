// LỜI GIẢI SAI: chỉ gỡ các máy có bậc ĐÚNG 1, quên máy bậc 0 (máy lẻ, hoặc hai máy chỉ nối với nhau: gỡ một máy thì máy
// kia tụt về bậc 0 nhưng vẫn bị giữ lại).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LOIMANG.INP", "r", stdin);
    freopen("LOIMANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    vector<int> bac(n + 1, 0);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); bac[u]++; bac[v]++; }
    vector<char> go(n + 1, 0);
    vector<int> q;
    for (int i = 1; i <= n; i++) if (bac[i] == 1) { go[i] = 1; q.push_back(i); }
    for (size_t h = 0; h < q.size(); h++)
        for (int v : ke[q[h]]) if (!go[v] && --bac[v] == 1) { go[v] = 1; q.push_back(v); }
    printf("%d\n", n - (int)q.size());
}
