// Subtask 1: duyệt mọi đường đi đơn từ 1 tới N bằng quay lui, giữ độ dài nhỏ nhất và số đường đạt độ dài đó.
// (Đường đi ngắn nhất không bao giờ lặp đỉnh.) Số đường đi đơn tăng theo hàm mũ.
#include <bits/stdc++.h>
using namespace std;
int n, m, best = INT_MAX; long long dem = 0;
vector<vector<int>> ke;
vector<char> tham;
void thu(int u, int len) {
    if (len > best) return;
    if (u == n) { if (len < best) { best = len; dem = 0; } dem++; return; }
    for (int v : ke[u]) if (!tham[v]) { tham[v] = 1; thu(v, len + 1); tham[v] = 0; }
}
int main() {
    freopen("SOCACH.INP", "r", stdin);
    freopen("SOCACH.OUT", "w", stdout);
    scanf("%d %d", &n, &m);
    ke.resize(n + 1); tham.assign(n + 1, 0);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    tham[1] = 1; thu(1, 0);
    if (best == INT_MAX) printf("-1 0\n");
    else printf("%d %lld\n", best, dem % 1000000007);
}
