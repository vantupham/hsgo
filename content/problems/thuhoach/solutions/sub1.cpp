// Subtask 1: mỗi câu hỏi cộng mọi ô trong vùng. O(Q · M · N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THUHOACH.INP", "r", stdin);
    freopen("THUHOACH.OUT", "w", stdout);
    int m, n, q; scanf("%d %d %d", &m, &n, &q);
    vector<vector<ll>> a(m + 1, vector<ll>(n + 1));
    for (int i = 1; i <= m; i++) for (int j = 1; j <= n; j++) scanf("%lld", &a[i][j]);
    while (q--) {
        int x1, y1, x2, y2; scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        ll s = 0;
        for (int i = x1; i <= x2; i++) for (int j = y1; j <= y2; j++) s += a[i][j];
        printf("%lld\n", s);
    }
}
