// LỜI GIẢI SAI: xét theo hạn tăng dần, còn ngày thì nhận, hết ngày thì BỎ QUA việc mới — không thay một việc ít tiền đã nhận
// bằng việc mới nhiều tiền hơn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VIECTHEM.INP", "r", stdin);
    freopen("VIECTHEM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.begin(), v.end());
    long long k = 0, tong = 0;
    for (auto& x : v) if (k < x.first) { k++; tong += x.second; }
    printf("%lld\n", tong);
}
