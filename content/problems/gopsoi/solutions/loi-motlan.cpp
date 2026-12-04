// LỜI GIẢI SAI: sắp xếp MỘT LẦN rồi gộp lần lượt từ nhỏ đến lớn (đống đã gộp + đống kế tiếp). Đống vừa gộp có thể lớn hơn
// các đống chưa gộp, khi đó nên gộp hai đống chưa gộp với nhau trước.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GOPSOI.INP", "r", stdin);
    freopen("GOPSOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> v(n);
    for (auto& x : v) scanf("%lld", &x);
    sort(v.begin(), v.end());
    long long cur = v[0], cong = 0;
    for (int i = 1; i < n; i++) { cur += v[i]; cong += cur; }
    printf("%lld\n", cong);
}
