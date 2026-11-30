// LỜI GIẢI SAI: tìm kiếm nhị phân bắt đầu với lo = 1, ngầm cho rằng luôn khoanh được sân cạnh 1 —
// sai khi T = 0 và mọi ô đều có cây (đáp án 0).
#include <bits/stdc++.h>
using namespace std;
static int P[3001][3001];
static char row[3005];
int m, n, t;
bool duoc(int s) {
    for (int i = s; i <= m; i++)
        for (int j = s; j <= n; j++)
            if (P[i][j] - P[i - s][j] - P[i][j - s] + P[i - s][j - s] <= t) return true;
    return false;
}
int main() {
    freopen("KHUDAT.INP", "r", stdin);
    freopen("KHUDAT.OUT", "w", stdout);
    scanf("%d %d %d", &m, &n, &t);
    for (int i = 1; i <= m; i++) {
        scanf("%s", row);
        for (int j = 1; j <= n; j++) P[i][j] = (row[j - 1] == '1') + P[i - 1][j] + P[i][j - 1] - P[i - 1][j - 1];
    }
    int lo = 1, hi = min(m, n);
    while (lo < hi) {
        int mid = (lo + hi + 1) / 2;
        if (duoc(mid)) lo = mid; else hi = mid - 1;
    }
    printf("%d\n", lo);
}
