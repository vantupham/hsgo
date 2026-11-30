// LỜI GIẢI SAI: ý tưởng đúng nhưng mọi phép tính kiểu int — c(1 − l) tới 3·10^9 và lượng phân tới ~9·10^14.
// (Phép tính viết qua unsigned để mô phỏng tràn số mà không phụ thuộc trình dịch.)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BACTHANG.INP", "r", stdin);
    freopen("BACTHANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<unsigned> A(n + 2, 0), B(n + 2, 0);
    for (int k = 0; k < m; k++) {
        int l, r, c; scanf("%d %d %d", &l, &r, &c);
        unsigned h = (unsigned)c * (unsigned)(1 - l);
        A[l] += c; A[r + 1] -= c; B[l] += h; B[r + 1] -= h;
    }
    unsigned a = 0, b = 0;
    for (int i = 1; i <= n; i++) { a += A[i]; b += B[i]; printf("%d%c", (int)(a * (unsigned)i + b), i == n ? '\n' : ' '); }
}
