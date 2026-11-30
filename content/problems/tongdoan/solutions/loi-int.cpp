// LỜI GIẢI SAI: ý tưởng đúng nhưng mảng tiền tố và kết quả kiểu int — tổng một đoạn có thể tới 3·10^14, vượt int.
// (Phép cộng viết qua unsigned để mô phỏng tràn số mà không phụ thuộc trình dịch.)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TONGDOAN.INP", "r", stdin);
    freopen("TONGDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { int x; scanf("%d", &x); p[i] = (int)((unsigned)p[i - 1] + (unsigned)x); }
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        printf("%d\n", (int)((unsigned)p[r] - (unsigned)p[l - 1]));
    }
}
