// Số cách đi nhanh nhất — BFS từ 1 cho khoảng cách d. Một đường đi ngắn nhất tới v đi qua cạnh (u, v) với d[v] = d[u] + 1
// (u ở lớp ngay trước). Vậy cnt[v] = tổng cnt[u] trên các cạnh như thế. BFS lấy đỉnh theo thứ tự lớp, nên khi lấy u ra thì
// cnt[u] đã đủ: cộng cnt[u] vào mọi v kề có d[v] = d[u] + 1 (kể cả v vừa được gán khoảng cách). Cạnh trong cùng một lớp
// hay về lớp trước thì bỏ qua. Lấy dư 10⁹ + 7 sau mỗi phép cộng. O(N + M).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("SOCACH.INP", "r", stdin);
    freopen("SOCACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> d(n + 1, -1), q;
    vector<long long> cnt(n + 1, 0);
    d[1] = 0; cnt[1] = 1; q.push_back(1);
    for (size_t h = 0; h < q.size(); h++) {
        int u = q[h];
        for (int v : ke[u]) {
            if (d[v] < 0) { d[v] = d[u] + 1; q.push_back(v); }
            if (d[v] == d[u] + 1) cnt[v] = (cnt[v] + cnt[u]) % MOD;
        }
    }
    if (d[n] < 0) printf("-1 0\n");
    else printf("%d %lld\n", d[n], cnt[n]);
}
