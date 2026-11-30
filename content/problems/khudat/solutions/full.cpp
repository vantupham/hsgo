// Khu đất trống — tiền tố 2D P cho số cây trong mọi hình vuông trong O(1).
// Nếu có sân cạnh s chứa ≤ T cây thì mọi hình vuông nhỏ hơn nằm trong nó cũng chứa ≤ T cây: tính chất "được" đơn điệu theo s,
// nên tìm kiếm nhị phân s trên [0, min(M, N)]. Mỗi lần kiểm tra duyệt mọi góc trên trái: O(M·N).
// Bắt đầu với lo = 0 (luôn đúng): có thể không có sân nào khi T = 0 và mọi ô đều có cây. Tổng O(M·N·log).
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
    int lo = 0, hi = min(m, n);          // duoc(lo) luôn đúng (s = 0); tìm s lớn nhất duoc(s)
    while (lo < hi) {
        int mid = (lo + hi + 1) / 2;
        if (duoc(mid)) lo = mid; else hi = mid - 1;
    }
    printf("%d\n", lo);
}
