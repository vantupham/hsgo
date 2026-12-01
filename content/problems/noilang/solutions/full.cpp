// Nối các làng — N làng, M con đường hai chiều. Các làng đi lại được với nhau tạo thành một VÙNG (thành phần liên thông).
// Có K vùng thì cần đúng K − 1 con đường mới (mỗi con đường nối được nhiều nhất hai vùng thành một).
// Lưu đồ thị bằng danh sách kề, duyệt từng làng chưa thăm và BFS cả vùng của nó, đếm số làng. O(N + M).
// Nhớ: làng không có con đường nào vẫn là một vùng riêng.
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
    int vung = 0, lon = 0;
    for (int s = 1; s <= n; s++) {
        if (tham[s]) continue;
        vung++;
        int dau = 0, cuoi = 0;
        q[cuoi++] = s; tham[s] = 1;
        while (dau < cuoi) {
            int u = q[dau++];
            for (int v : ke[u]) if (!tham[v]) { tham[v] = 1; q[cuoi++] = v; }
        }
        lon = max(lon, cuoi);
    }
    printf("%d %d\n", vung - 1, lon);
}
