// Subtask 1: N <= 1000. Đánh dấu hàng/cột có xe rồi duyệt mọi ô.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("QUANXE.INP", "r", stdin);
    freopen("QUANXE.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<char> row(n + 1, 0), col(n + 1, 0);
    for (int i = 0; i < k; i++) { int r, c; scanf("%d %d", &r, &c); row[r] = 1; col[c] = 1; }
    long long cnt = 0;
    for (int i = 1; i <= n; i++) for (int j = 1; j <= n; j++) if (!row[i] && !col[j]) cnt++;
    printf("%lld\n", cnt);
}
