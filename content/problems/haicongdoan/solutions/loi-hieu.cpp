// LỜI GIẢI SAI: sắp theo a_i − b_i tăng dần ("sản phẩm được lợi nhiều nhất làm trước"). Nghe hợp lý nhưng không phải quy tắc
// hoán đổi đúng: so sánh hai sản phẩm kề nhau dựa trên min(a_i, b_j) và min(a_j, b_i), không phải hiệu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAICONGDOAN.INP", "r", stdin);
    freopen("HAICONGDOAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    stable_sort(v.begin(), v.end(), [](auto& x, auto& y) { return x.first - x.second < y.first - y.second; });
    long long ca = 0, cm = 0;
    for (auto& x : v) { ca += x.first; cm = max(cm, ca) + x.second; }
    printf("%lld\n", cm);
}
