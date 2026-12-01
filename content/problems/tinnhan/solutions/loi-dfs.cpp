// LỜI GIẢI SAI: duyệt bằng ngăn xếp (DFS) và gán "số lần chuyển" của một người ngay lần đầu gặp. DFS có thể gặp một người
// qua đường vòng dài trước, nên số lần chuyển bị tính lớn hơn thực tế — người đó bị bỏ sót.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TINNHAN.INP", "r", stdin);
    freopen("TINNHAN.OUT", "w", stdout);
    int n, m, S, K; scanf("%d %d %d %d", &n, &m, &S, &K);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> d(n + 1, -1), st;
    d[S] = 0; st.push_back(S);
    int dem = 0;
    while (!st.empty()) {
        int u = st.back(); st.pop_back();
        if (d[u] >= 1 && d[u] <= K) dem++;
        for (int v : ke[u]) if (d[v] < 0) { d[v] = d[u] + 1; st.push_back(v); }
    }
    printf("%d\n", dem);
}
