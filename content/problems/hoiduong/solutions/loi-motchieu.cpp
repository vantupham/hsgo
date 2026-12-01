// LỜI GIẢI SAI: con đường hai chiều nhưng chỉ thêm v vào danh sách kề của u (quên chiều ngược lại). Việc gán nhãn
// từ làng nhỏ sẽ không đi ngược được những con đường ghi theo chiều "u lớn, v nhỏ".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOIDUONG.INP", "r", stdin);
    freopen("HOIDUONG.OUT", "w", stdout);
    int n, m, Q; scanf("%d %d %d", &n, &m, &Q);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); }
    vector<int> nhan(n + 1, 0), q;
    int k = 0;
    for (int s = 1; s <= n; s++) {
        if (nhan[s]) continue;
        k++; nhan[s] = k; q.assign(1, s);
        for (size_t h = 0; h < q.size(); h++) for (int v : ke[q[h]]) if (!nhan[v]) { nhan[v] = k; q.push_back(v); }
    }
    string out;
    while (Q--) { int u, v; scanf("%d %d", &u, &v); out += nhan[u] == nhan[v] ? "CO\n" : "KHONG\n"; }
    fputs(out.c_str(), stdout);
}
