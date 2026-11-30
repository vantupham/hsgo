// Subtask 1: tiền tố 2D, thử mọi hình chữ nhật. O(M² · N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static ll P[601][601];
int main() {
    freopen("VUONMAX.INP", "r", stdin);
    freopen("VUONMAX.OUT", "w", stdout);
    int m, n; scanf("%d %d", &m, &n);
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++) { ll x; scanf("%lld", &x); P[i][j] = x + P[i - 1][j] + P[i][j - 1] - P[i - 1][j - 1]; }
    ll best = LLONG_MIN;
    for (int x1 = 1; x1 <= m; x1++) for (int x2 = x1; x2 <= m; x2++)
        for (int y1 = 1; y1 <= n; y1++) for (int y2 = y1; y2 <= n; y2++)
            best = max(best, P[x2][y2] - P[x1 - 1][y2] - P[x2][y1 - 1] + P[x1 - 1][y1 - 1]);
    printf("%lld\n", best);
}
