// LỜI GIẢI SAI: gặp đỉnh v đã có khoảng cách thì cứ cộng cnt[u] vào cnt[v], không kiểm tra d[v] = d[u] + 1. Cạnh nối hai
// đỉnh cùng lớp (hoặc quay về lớp trước) không nằm trên đường ngắn nhất nhưng vẫn bị cộng.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("SOCACH.INP", "r", stdin);
    freopen("SOCACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> d(n + 1, -1), q;
    vector<long long> cnt(n + 1, 0);
    d[1] = 0; cnt[1] = 1; q.push_back(1);
    for (size_t h = 0; h < q.size(); h++) {
        int u = q[h];
        for (int v : ke[u]) {
            if (d[v] < 0) { d[v] = d[u] + 1; q.push_back(v); cnt[v] = cnt[u]; }
            else if (v != 1) cnt[v] = (cnt[v] + cnt[u]) % MOD;
        }
    }
    if (d[n] < 0) printf("-1 0\n");
    else printf("%d %lld\n", d[n], cnt[n]);
}
