// Subtask 1: lặp từng lượt — mỗi lượt quét mọi máy còn lại, gỡ những máy có bậc ≤ 1 (tính lại bậc theo các máy chưa gỡ).
// Một chuỗi dài chỉ gỡ được 2 máy mỗi lượt: có thể tới N/2 lượt, O(N · (N + M)).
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
    bool doi = true;
    while (doi) {
        doi = false;
        vector<int> xoa;
        for (int u = 1; u <= n; u++) if (!go[u]) { int b = 0; for (int v : ke[u]) b += !go[v]; if (b <= 1) xoa.push_back(u); }
        for (int u : xoa) { go[u] = 1; doi = true; }
    }
    int dem = 0;
    for (int u = 1; u <= n; u++) dem += !go[u];
    printf("%d\n", dem);
}
