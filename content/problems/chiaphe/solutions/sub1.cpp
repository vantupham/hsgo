// Subtask 1: thử mọi cách chia — bit i của mask = 1 nghĩa là người i ở đội A. Kiểm tra mọi cặp: O(2^N · M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAPHE.INP", "r", stdin);
    freopen("CHIAPHE.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> eu(m), ev(m);
    for (int i = 0; i < m; i++) { scanf("%d %d", &eu[i], &ev[i]); eu[i]--; ev[i]--; }
    int best = -1;
    long long het = 1LL << min(n, 62);
    for (long long mask = 0; mask < het; mask++) {
        bool ok = true;
        for (int i = 0; i < m && ok; i++) if (((mask >> eu[i]) & 1) == ((mask >> ev[i]) & 1)) ok = false;
        if (ok) { int a = __builtin_popcountll(mask); if (best < 0 || a < best) best = a; }
    }
    printf("%d\n", best);
}
