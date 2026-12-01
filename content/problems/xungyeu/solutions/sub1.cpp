// Subtask 1: thử bỏ từng trạm x, đếm số thành phần của phần còn lại (BFS) và so với số thành phần ban đầu — tính cả việc
// x tự là một thành phần. Trạm x là khớp nếu số thành phần (không tính x) tăng. O(N · (N + M)).
#include <bits/stdc++.h>
using namespace std;
int n;
vector<vector<int>> ke;
int demTP(int bo) {
    vector<char> tham(n + 1, 0); int k = 0;
    for (int s = 1; s <= n; s++) {
        if (s == bo || tham[s]) continue;
        k++; vector<int> q{s}; tham[s] = 1;
        for (size_t h = 0; h < q.size(); h++) for (int v : ke[q[h]]) if (v != bo && !tham[v]) { tham[v] = 1; q.push_back(v); }
    }
    return k;
}
int main() {
    freopen("XUNGYEU.INP", "r", stdin);
    freopen("XUNGYEU.OUT", "w", stdout);
    int m; scanf("%d %d", &n, &m);
    ke.resize(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    int goc = demTP(0), dem = 0;
    for (int x = 1; x <= n; x++) {
        int sau = demTP(x);
        // bỏ x: nếu x đứng riêng thì số thành phần giảm 1; nếu không thì khớp khi tăng
        bool rieng = true; for (int v : ke[x]) if (v != x) rieng = false;
        if (!rieng && sau > goc) dem++;
    }
    printf("%d\n", dem);
}
