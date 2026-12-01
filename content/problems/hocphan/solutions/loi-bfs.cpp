// LỜI GIẢI SAI: BFS nhiều nguồn từ các môn không có môn tiên quyết, học kỳ của môn = 1 + khoảng cách lần ĐẦU gặp nó.
// BFS cho đường NGẮN nhất, nhưng môn b phải chờ môn tiên quyết học MUỘN nhất — cần đường DÀI nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOCPHAN.INP", "r", stdin);
    freopen("HOCPHAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    vector<int> vao(n + 1, 0), hk(n + 1, 0), q;
    for (int i = 0; i < m; i++) { int a, b; scanf("%d %d", &a, &b); ke[a].push_back(b); vao[b]++; }
    for (int i = 1; i <= n; i++) if (vao[i] == 0) { hk[i] = 1; q.push_back(i); }
    int kq = 0;
    for (size_t h = 0; h < q.size(); h++) {
        int u = q[h]; kq = max(kq, hk[u]);
        for (int v : ke[u]) if (!hk[v]) { hk[v] = hk[u] + 1; q.push_back(v); }
    }
    printf("%d\n", (int)q.size() == n ? kq : -1);
}
