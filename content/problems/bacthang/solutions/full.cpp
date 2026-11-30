// Bón phân bậc thang — lượng thêm vào hốc i là c·(i − l + 1) = c·i + c·(1 − l): một hệ số nhân với i cộng một hằng số,
// cả hai đều KHÔNG đổi trên cả đoạn [l, r]. Vậy dùng hai mảng hiệu thường:
//   A (hệ số của i): A[l] += c, A[r + 1] −= c;     B (hằng số): B[l] += c(1 − l), B[r + 1] −= c(1 − l).
// Sau khi lấy tiền tố, hốc i nhận i · A[i] + B[i]. Phải hủy CẢ HAI ở r + 1. Lượng phân tới ~9·10^14: long long. O(N + M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BACTHANG.INP", "r", stdin);
    freopen("BACTHANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<ll> A(n + 2, 0), B(n + 2, 0);
    for (int k = 0; k < m; k++) {
        int l, r; ll c; scanf("%d %d %lld", &l, &r, &c);
        A[l] += c; A[r + 1] -= c;
        B[l] += c * (1 - l); B[r + 1] -= c * (1 - l);
    }
    ll a = 0, b = 0;
    for (int i = 1; i <= n; i++) {
        a += A[i]; b += B[i];
        printf("%lld%c", a * i + b, i == n ? '\n' : ' ');
    }
}
