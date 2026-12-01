// LỜI GIẢI SAI: tô màu xen kẽ theo BFS nhưng KHÔNG kiểm tra cạnh nối hai đỉnh đã tô cùng màu, nên không bao giờ phát hiện
// được trường hợp không chia được (chu trình độ dài lẻ).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAPHE.INP", "r", stdin);
    freopen("CHIAPHE.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> mau(n + 1, -1), q(n);
    long long tong = 0;
    for (int s = 1; s <= n; s++) {
        if (mau[s] >= 0) continue;
        int dau = 0, cuoi = 0, c[2] = {0, 0};
        mau[s] = 0; q[cuoi++] = s;
        while (dau < cuoi) {
            int u = q[dau++]; c[mau[u]]++;
            for (int v : ke[u]) if (mau[v] < 0) { mau[v] = 1 - mau[u]; q[cuoi++] = v; }
        }
        tong += min(c[0], c[1]);
    }
    printf("%lld\n", tong);
}
