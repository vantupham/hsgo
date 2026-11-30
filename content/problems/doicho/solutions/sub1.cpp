// Subtask 1: N <= 8 — tìm kiếm theo chiều rộng (BFS) trên các hoán vị: mỗi bước thử mọi cặp đổi chỗ. 8! = 40320 trạng thái.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICHO.INP", "r", stdin);
    freopen("DOICHO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    vector<int> dich = a; sort(dich.begin(), dich.end());
    map<vector<int>, int> kc; queue<vector<int>> q;
    kc[a] = 0; q.push(a);
    while (!q.empty()) {
        auto u = q.front(); q.pop();
        if (u == dich) { printf("%d\n", kc[u]); return 0; }
        for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) {
            auto w = u; swap(w[i], w[j]);
            if (!kc.count(w)) { kc[w] = kc[u] + 1; q.push(w); }
        }
    }
}
