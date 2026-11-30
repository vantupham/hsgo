// Subtask 1: mỗi máy đi từ l theo chiều kim đồng hồ tới r, tăng từng đèn. O(N · M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENVONG.INP", "r", stdin);
    freopen("DENVONG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> c(n + 1, 0);
    for (int k = 0; k < m; k++) {
        int l, r; scanf("%d %d", &l, &r);
        for (int i = l; ; i = i % n + 1) { c[i]++; if (i == r) break; }
    }
    int toi = 0, mx = 0;
    for (int i = 1; i <= n; i++) { toi += c[i] == 0; mx = max(mx, c[i]); }
    printf("%d %d\n", toi, mx);
}
