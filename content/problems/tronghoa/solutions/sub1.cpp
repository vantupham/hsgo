// Subtask 1: thử mọi tập ô (N · M ≤ 20), kiểm tra không trồng vào ô cấm và không có hai ô kề cạnh.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRONGHOA.INP", "r", stdin);
    freopen("TRONGHOA.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<string> g(n);
    static char row[20];
    for (auto& s : g) { scanf("%15s", row); s = row; }
    int K = n * m; long long dem = 0;
    for (long long t = 0; t < (1LL << K); t++) {
        bool ok = true;
        for (int c = 0; c < K && ok; c++) if (t >> c & 1) {
            int i = c / m, j = c % m;
            if (g[i][j] == '#') ok = false;
            if (j + 1 < m && (t >> (c + 1) & 1)) ok = false;
            if (i + 1 < n && (t >> (c + m) & 1)) ok = false;
        }
        if (ok) dem++;
    }
    printf("%lld\n", dem % 1000000007);
}
