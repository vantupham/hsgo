// Subtask 1: với K = 1, 2, …, thử mọi cách gán K ca cho N môn (K^N cách, đếm như số hệ K) và kiểm tra mọi cạnh.
// O(K^N · M) — chỉ dùng được khi N nhỏ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPLICH.INP", "r", stdin);
    freopen("XEPLICH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<pair<int,int>> e(m);
    for (auto& [u, v] : e) { scanf("%d %d", &u, &v); u--; v--; }
    for (int K = 1; ; K++) {
        vector<int> c(n, 0);
        while (true) {
            bool ok = true;
            for (auto [u, v] : e) if (c[u] == c[v]) { ok = false; break; }
            if (ok) { printf("%d\n", K); return 0; }
            int i = 0;
            while (i < n && c[i] == K - 1) c[i++] = 0;
            if (i == n) break;
            c[i]++;
        }
    }
}
