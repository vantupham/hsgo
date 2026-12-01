// Môn học tiên quyết — đồ thị có hướng a → b (a phải học xong trước b). Học kỳ sớm nhất của môn b là
// 1 + max(học kỳ của các môn tiên quyết), tức là 1 + độ dài đường đi DÀI NHẤT kết thúc ở b.
// Thuật toán Kahn (sắp xếp tô-pô): đếm bậc vào; đẩy các môn không có môn tiên quyết (bậc vào 0) với hk = 1. Lấy u ra,
// với mỗi cạnh u → v: hk[v] = max(hk[v], hk[u] + 1), giảm bậc vào của v; về 0 thì đẩy v. Khi v được đẩy, mọi môn
// tiên quyết của nó đã xử lý xong nên hk[v] đã đúng. Nếu cuối cùng còn môn chưa được lấy ra thì có chu trình: -1. O(N + M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOCPHAN.INP", "r", stdin);
    freopen("HOCPHAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    vector<int> vao(n + 1, 0), hk(n + 1, 1), q;
    for (int i = 0; i < m; i++) { int a, b; scanf("%d %d", &a, &b); ke[a].push_back(b); vao[b]++; }
    for (int i = 1; i <= n; i++) if (vao[i] == 0) q.push_back(i);
    int kq = 0;
    for (size_t h = 0; h < q.size(); h++) {
        int u = q[h]; kq = max(kq, hk[u]);
        for (int v : ke[u]) { hk[v] = max(hk[v], hk[u] + 1); if (--vao[v] == 0) q.push_back(v); }
    }
    printf("%d\n", (int)q.size() == n ? kq : -1);
}
