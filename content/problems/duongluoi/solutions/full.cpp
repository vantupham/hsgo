// Nhặt vàng trên lưới — robot đi từ ô (1, 1) tới ô (R, C), mỗi bước sang phải hoặc xuống dưới, không đi vào ô đá (−1). Tổng vàng
// lớn nhất nhặt được (kể cả ô đầu và ô cuối), hoặc −1 nếu không tới được.
// QHĐ: f[i][j] = vàng nhiều nhất khi tới ô (i, j) = a[i][j] + max(f[i−1][j], f[i][j−1]). Ô đá và ô không tới được mang giá trị
// "không tới được" (rất nhỏ), KHÔNG phải 0 — nếu không robot sẽ đi xuyên qua đá. Chỉ cần hai hàng: O(R·C) thời gian.
#include <bits/stdc++.h>
using namespace std;
const long long KHONG = LLONG_MIN / 4;
int main() {
    freopen("DUONGLUOI.INP", "r", stdin);
    freopen("DUONGLUOI.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<long long> f(C, KHONG);               // f[j] = giá trị của hàng đang xét (ghi đè hàng trước)
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++) {
            long long a; scanf("%lld", &a);
            if (a < 0) { f[j] = KHONG; continue; }
            long long tr = (i == 0 && j == 0) ? 0 : max(f[j], j > 0 ? f[j - 1] : KHONG);   // f[j] cũ = ô phía trên
            f[j] = tr == KHONG ? KHONG : tr + a;
        }
    printf("%lld\n", f[C - 1] == KHONG ? -1LL : f[C - 1]);
}
