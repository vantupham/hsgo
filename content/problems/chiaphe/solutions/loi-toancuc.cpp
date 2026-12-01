// LỜI GIẢI SAI: tô màu đúng, nhưng lấy min(tổng màu 0, tổng màu 1) trên CẢ đồ thị. Mỗi thành phần được đảo màu độc lập,
// nên phải lấy min theo từng thành phần rồi cộng lại.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAPHE.INP", "r", stdin);
    freopen("CHIAPHE.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> mau(n + 1, -1), q(n);
    long long c[2] = {0, 0};
    for (int s = 1; s <= n; s++) {
        if (mau[s] >= 0) continue;
        int dau = 0, cuoi = 0;
        mau[s] = 0; q[cuoi++] = s;
        while (dau < cuoi) {
            int u = q[dau++]; c[mau[u]]++;
            for (int v : ke[u]) {
                if (mau[v] < 0) { mau[v] = 1 - mau[u]; q[cuoi++] = v; }
                else if (mau[v] == mau[u]) { printf("-1\n"); return 0; }
            }
        }
    }
    printf("%lld\n", min(c[0], c[1]));
}
