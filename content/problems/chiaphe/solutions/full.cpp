// Chia hai phe — mỗi cặp "không ưa nhau" phải ở hai đội khác nhau: tô đồ thị bằng 2 màu sao cho mọi cạnh nối hai màu khác
// nhau (đồ thị hai phía). Trong MỘT thành phần liên thông, tô một đỉnh là xong cả thành phần (màu lan theo cạnh), chỉ còn
// lựa chọn đảo hai màu. Vì vậy: BFS tô từng thành phần, đếm c0, c1 đỉnh mỗi màu; gặp cạnh nối hai đỉnh cùng màu thì không
// chia được (-1). Đội A ít người nhất = tổng min(c0, c1) trên TỪNG thành phần (mỗi thành phần đảo màu độc lập). O(N + M).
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
            for (int v : ke[u]) {
                if (mau[v] < 0) { mau[v] = 1 - mau[u]; q[cuoi++] = v; }
                else if (mau[v] == mau[u]) { printf("-1\n"); return 0; }
            }
        }
        tong += min(c[0], c[1]);
    }
    printf("%lld\n", tong);
}
