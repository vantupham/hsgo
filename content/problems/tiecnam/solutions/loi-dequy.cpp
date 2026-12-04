// LỜI GIẢI SAI (về cài đặt): công thức đúng nhưng duyệt cây bằng DFS ĐỆ QUY. Với cây là một đường dài 2·10^5 người, trình duyệt chỉ
// cho đệ quy sâu vài nghìn tầng nên chương trình bị tràn ngăn xếp.
#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> con; vector<long long> w, co, khong;
void dfs(int v) {
    co[v] = w[v]; khong[v] = 0;
    for (int c : con[v]) { dfs(c); co[v] += khong[c]; khong[v] += max(co[c], khong[c]); }
}
int main() {
    freopen("TIECNAM.INP", "r", stdin);
    freopen("TIECNAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    w.assign(n + 1, 0); co.assign(n + 1, 0); khong.assign(n + 1, 0); con.assign(n + 1, {});
    for (int i = 1; i <= n; i++) scanf("%lld", &w[i]);
    for (int i = 2; i <= n; i++) { int p; scanf("%d", &p); con[p].push_back(i); }
    dfs(1);
    printf("%lld\n", max(co[1], khong[1]));
}
