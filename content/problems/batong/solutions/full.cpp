// Ba số tổng bằng 0 — điều kiện chỉ phụ thuộc giá trị nên sắp xếp được. Với mỗi cặp (i < j), số k > j hợp lệ là
// số phần tử bằng −(a[i] + a[j]) trong phần a[j+1..]: equal_range. Chỉ tìm bên phải j nên mỗi bộ ba đếm đúng một lần
// và không dùng lại cùng một phần tử (kể cả khi có số trùng, như 0 0 0).
// Số bộ ba tới C(8000, 3) ≈ 8.5·10^10: long long. O(N² log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BATONG.INP", "r", stdin);
    freopen("BATONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll dem = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            auto r = equal_range(a.begin() + j + 1, a.end(), -(a[i] + a[j]));
            dem += r.second - r.first;
        }
    printf("%lld\n", dem);
}
