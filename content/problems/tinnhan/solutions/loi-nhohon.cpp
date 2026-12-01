// LỜI GIẢI SAI: lệch một — chỉ đếm người có khoảng cách NHỎ HƠN K, bỏ sót những người nhận tin ở lần chuyển thứ K.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TINNHAN.INP", "r", stdin);
    freopen("TINNHAN.OUT", "w", stdout);
    int n, m, S, K; scanf("%d %d %d %d", &n, &m, &S, &K);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> d(n + 1, -1), q;
    d[S] = 0; q.push_back(S);
    int dem = 0;
    for (size_t h = 0; h < q.size(); h++) {
        int u = q[h];
        if (d[u] >= 1 && d[u] < K) dem++;
        for (int v : ke[u]) if (d[v] < 0) { d[v] = d[u] + 1; q.push_back(v); }
    }
    printf("%d\n", dem);
}
