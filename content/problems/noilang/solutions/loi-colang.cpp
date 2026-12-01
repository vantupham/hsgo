// LỜI GIẢI SAI: chỉ đếm vùng trong các làng có xuất hiện ở ít nhất một con đường — quên những làng chưa có đường nào,
// mỗi làng như thế cũng là một vùng riêng cần nối.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NOILANG.INP", "r", stdin);
    freopen("NOILANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<char> tham(n + 1, 0);
    vector<int> q(n);
    int vung = 0, lon = 1;
    for (int s = 1; s <= n; s++) {
        if (tham[s] || ke[s].empty()) continue;
        vung++;
        int dau = 0, cuoi = 0;
        q[cuoi++] = s; tham[s] = 1;
        while (dau < cuoi) {
            int u = q[dau++];
            for (int v : ke[u]) if (!tham[v]) { tham[v] = 1; q[cuoi++] = v; }
        }
        lon = max(lon, cuoi);
    }
    printf("%d %d\n", max(vung - 1, 0), lon);
}
