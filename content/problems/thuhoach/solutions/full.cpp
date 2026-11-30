// Thu hoạch ruộng — tiền tố 2D. P[i][j] = tổng hình chữ nhật từ (1, 1) đến (i, j), hàng 0 và cột 0 bằng 0.
// Dựng:  P[i][j] = a[i][j] + P[i−1][j] + P[i][j−1] − P[i−1][j−1]  (phần P[i−1][j−1] bị cộng hai lần).
// Hỏi:   P[x2][y2] − P[x1−1][y2] − P[x2][y1−1] + P[x1−1][y1−1]  (góc trên trái bị trừ hai lần nên cộng lại).
// Tổng tới 2.5·10^5 · 10^6 = 2.5·10^11: long long. O(M·N + Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THUHOACH.INP", "r", stdin);
    freopen("THUHOACH.OUT", "w", stdout);
    int m, n, q; scanf("%d %d %d", &m, &n, &q);
    vector<vector<ll>> P(m + 1, vector<ll>(n + 1, 0));
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++) {
            ll x; scanf("%lld", &x);
            P[i][j] = x + P[i - 1][j] + P[i][j - 1] - P[i - 1][j - 1];
        }
    while (q--) {
        int x1, y1, x2, y2; scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        printf("%lld\n", P[x2][y2] - P[x1 - 1][y2] - P[x2][y1 - 1] + P[x1 - 1][y1 - 1]);
    }
}
