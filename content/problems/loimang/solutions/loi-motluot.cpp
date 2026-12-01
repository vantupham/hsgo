// LỜI GIẢI SAI: chỉ gỡ một lượt — những máy có bậc ≤ 1 lúc ĐẦU. Gỡ xong, các máy bên cạnh có thể tụt xuống bậc 1 và cũng
// phải gỡ tiếp (một nhánh cây treo vào lõi bị gỡ dần từ lá vào).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LOIMANG.INP", "r", stdin);
    freopen("LOIMANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    vector<int> bac(n + 1, 0);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); bac[u]++; bac[v]++; }
    int dem = 0;
    for (int u = 1; u <= n; u++) dem += bac[u] >= 2;
    printf("%d\n", dem);
}
