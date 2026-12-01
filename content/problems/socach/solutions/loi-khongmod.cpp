// LỜI GIẢI SAI: cộng dồn bằng unsigned long long và chỉ lấy dư 10⁹ + 7 lúc in. Số đường đi có thể vượt xa 2⁶⁴ (lưới
// hay chuỗi "kim cương" cho 2^100 đường) — phép cộng đã tràn từ trước, lấy dư lúc cuối không cứu được.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOCACH.INP", "r", stdin);
    freopen("SOCACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> d(n + 1, -1), q;
    vector<unsigned long long> cnt(n + 1, 0);
    d[1] = 0; cnt[1] = 1; q.push_back(1);
    for (size_t h = 0; h < q.size(); h++) {
        int u = q[h];
        for (int v : ke[u]) {
            if (d[v] < 0) { d[v] = d[u] + 1; q.push_back(v); }
            if (d[v] == d[u] + 1) cnt[v] += cnt[u];
        }
    }
    if (d[n] < 0) printf("-1 0\n");
    else printf("%d %llu\n", d[n], cnt[n] % 1000000007ULL);
}
