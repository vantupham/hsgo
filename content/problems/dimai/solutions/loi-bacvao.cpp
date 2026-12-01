// LỜI GIẢI SAI: dùng Kahn theo BẬC VÀO như khi sắp xếp tô-pô, đếm các phòng còn lại. Các phòng đó là những phòng ĐI TỚI ĐƯỢC
// TỪ một chu trình (hoặc nằm trên chu trình) — không phải những phòng đi tới được một chu trình.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIMAI.INP", "r", stdin);
    freopen("DIMAI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    vector<int> vao(n + 1, 0), q;
    for (int i = 0; i < m; i++) { int a, b; scanf("%d %d", &a, &b); ke[a].push_back(b); vao[b]++; }
    for (int i = 1; i <= n; i++) if (vao[i] == 0) q.push_back(i);
    for (size_t h = 0; h < q.size(); h++) for (int v : ke[q[h]]) if (--vao[v] == 0) q.push_back(v);
    printf("%d\n", n - (int)q.size());
}
