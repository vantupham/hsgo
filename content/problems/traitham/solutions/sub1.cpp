// Subtask 1: mỗi tấm cộng 1 vào từng ô nó phủ. O(Q · M · N).
#include <bits/stdc++.h>
using namespace std;
static int c[1002][1002];
int main() {
    freopen("TRAITHAM.INP", "r", stdin);
    freopen("TRAITHAM.OUT", "w", stdout);
    int m, n, q; scanf("%d %d %d", &m, &n, &q);
    while (q--) {
        int x1, y1, x2, y2; scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        for (int i = x1; i <= x2; i++) for (int j = y1; j <= y2; j++) c[i][j]++;
    }
    long long trong = 0; int mx = 0;
    for (int i = 1; i <= m; i++) for (int j = 1; j <= n; j++) { trong += c[i][j] == 0; mx = max(mx, c[i][j]); }
    printf("%lld %d\n", trong, mx);
}
