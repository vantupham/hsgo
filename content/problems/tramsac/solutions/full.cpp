// Robot về trạm sạc — N robot ở x_i, N trạm ở y_j trên một đường thẳng; mỗi trạm nhận đúng một robot. Tổng quãng đường ít nhất.
// Tham lam: sắp cả hai dãy, ghép robot thứ k (từ trái) với trạm thứ k (từ trái). Hoán đổi: nếu có hai cặp "bắt chéo"
// (x1 < x2 nhưng trạm của x1 ở bên phải trạm của x2) thì đổi trạm cho nhau không làm tổng tăng. Tổng tới 4·10^14: long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRAMSAC.INP", "r", stdin);
    freopen("TRAMSAC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> x(n), y(n);
    for (auto& v : x) scanf("%lld", &v);
    for (auto& v : y) scanf("%lld", &v);
    sort(x.begin(), x.end()); sort(y.begin(), y.end());
    long long tong = 0;
    for (int i = 0; i < n; i++) tong += llabs(x[i] - y[i]);
    printf("%lld\n", tong);
}
