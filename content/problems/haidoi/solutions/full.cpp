// Chia hai đội — 2N bạn, bạn i vào đội A được a_i điểm, vào đội B được b_i điểm; mỗi đội đúng N bạn. Tổng điểm lớn nhất.
// Coi như mọi bạn vào đội B (tổng Σ b_i), rồi chọn N bạn chuyển sang đội A, mỗi bạn chuyển làm tổng thay đổi a_i − b_i.
// Vậy chọn N bạn có a_i − b_i LỚN nhất (hoán đổi: một bạn ở A có hiệu nhỏ hơn một bạn ở B thì đổi chỗ hai bạn không thiệt).
// Sắp theo hiệu. Tổng tới 2·10^14: long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAIDOI.INP", "r", stdin);
    freopen("HAIDOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(2 * n), b(2 * n), d(2 * n);
    long long tong = 0;
    for (int i = 0; i < 2 * n; i++) { scanf("%lld %lld", &a[i], &b[i]); tong += b[i]; d[i] = a[i] - b[i]; }
    sort(d.rbegin(), d.rend());
    for (int i = 0; i < n; i++) tong += d[i];
    printf("%lld\n", tong);
}
