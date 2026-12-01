// LỜI GIẢI SAI: hai lần DFS ĐỆ QUY để tính khoảng cách. Đúng ý tưởng, nhưng cây là một đường thẳng 2·10⁵ đỉnh thì đệ quy
// sâu 2·10⁵ tầng — tràn ngăn xếp.
#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> ke;
vector<int> d;
void dfs(int u, int p) { for (int v : ke[u]) if (v != p) { d[v] = d[u] + 1; dfs(v, u); } }
int main() {
    freopen("DUONGDAI.INP", "r", stdin);
    freopen("DUONGDAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ke.resize(n + 1);
    for (int i = 0; i < n - 1; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    d.assign(n + 1, 0); dfs(1, 0);
    int a = max_element(d.begin() + 1, d.end()) - d.begin();
    d.assign(n + 1, 0); dfs(a, 0);
    printf("%d\n", *max_element(d.begin() + 1, d.end()));
}
