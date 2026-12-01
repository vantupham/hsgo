// Subtask 1: thử mọi hình chữ nhật, kiểm tra bằng mảng cộng dồn 2D — O(R²·C²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static char row[3005];
int main() {
    freopen("DEMBANG1.INP", "r", stdin);
    freopen("DEMBANG1.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<vector<int>> p(R + 1, vector<int>(C + 1, 0));
    for (int r = 1; r <= R; r++) { scanf("%3004s", row); for (int c = 1; c <= C; c++) p[r][c] = p[r - 1][c] + p[r][c - 1] - p[r - 1][c - 1] + (row[c - 1] == '1'); }
    ll tong = 0;
    for (int r1 = 1; r1 <= R; r1++) for (int r2 = r1; r2 <= R; r2++)
        for (int c1 = 1; c1 <= C; c1++) for (int c2 = c1; c2 <= C; c2++) {
            int s = p[r2][c2] - p[r1 - 1][c2] - p[r2][c1 - 1] + p[r1 - 1][c1 - 1];
            if (s == (r2 - r1 + 1) * (c2 - c1 + 1)) tong++;
        }
    printf("%lld\n", tong);
}
