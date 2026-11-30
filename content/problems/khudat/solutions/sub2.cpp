// Subtask 2: tiền tố 2D, thử cạnh s từ lớn xuống nhỏ, dừng ở cạnh đầu tiên khoanh được.
// Mỗi cạnh không được tốn O(M·N): khi đáp án nhỏ, tổng tới ~min(M, N)³/3 — quá chậm với lưới 3000 × 3000.
#include <bits/stdc++.h>
using namespace std;
static int P[3001][3001];
static char row[3005];
int main() {
    freopen("KHUDAT.INP", "r", stdin);
    freopen("KHUDAT.OUT", "w", stdout);
    int m, n, t; scanf("%d %d %d", &m, &n, &t);
    for (int i = 1; i <= m; i++) {
        scanf("%s", row);
        for (int j = 1; j <= n; j++) P[i][j] = (row[j - 1] == '1') + P[i - 1][j] + P[i][j - 1] - P[i - 1][j - 1];
    }
    for (int s = min(m, n); s >= 1; s--)
        for (int i = s; i <= m; i++)
            for (int j = s; j <= n; j++)
                if (P[i][j] - P[i - s][j] - P[i][j - s] + P[i - s][j - s] <= t) { printf("%d\n", s); return 0; }
    printf("0\n");
}
