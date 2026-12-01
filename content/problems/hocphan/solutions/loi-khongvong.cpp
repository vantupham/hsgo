// LỜI GIẢI SAI: Kahn đúng, nhưng quên kiểm tra còn môn chưa được xử lý — các môn nằm trên chu trình không bao giờ có bậc
// vào bằng 0, lời giải vẫn in học kỳ lớn nhất của các môn đã xử lý thay vì -1.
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
    printf("%d\n", kq);
}
