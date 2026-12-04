// Vé tàu tiết kiệm — N ngày đi tàu d_1 < … < d_N; vé 1 ngày giá a, vé 7 ngày liên tiếp giá b, vé 30 ngày liên tiếp giá c.
// Tổng tiền ít nhất để mọi ngày đi đều có vé.
// QHĐ theo chuyến: f[i] = ít nhất để phủ i chuyến đầu. Vé cuối cùng phủ chuyến i: vé 1 ngày → f[i−1] + a; vé 7 ngày kết thúc ở d_i
// (phủ d_i − 6 … d_i) → f[j] + b với j = số chuyến có ngày <= d_i − 7; tương tự vé 30 ngày. j chỉ tăng nên dùng con trỏ. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VETAU.INP", "r", stdin);
    freopen("VETAU.OUT", "w", stdout);
    int n; long long a, b, c; scanf("%d %lld %lld %lld", &n, &a, &b, &c);
    vector<long long> d(n + 1), f(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &d[i]);
    int j7 = 0, j30 = 0;
    for (int i = 1; i <= n; i++) {
        while (d[j7 + 1] <= d[i] - 7) j7++;      // các chuyến 1..j7 nằm ngoài vé 7 ngày kết thúc ở d_i
        while (d[j30 + 1] <= d[i] - 30) j30++;
        f[i] = min({f[i - 1] + a, f[j7] + b, f[j30] + c});
    }
    printf("%lld\n", f[n]);
}
