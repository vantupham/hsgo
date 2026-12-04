// LỜI GIẢI SAI: mỗi lần gộp cặp đống KỀ nhau có tổng nhỏ nhất. Tham lam cục bộ không tính đến việc đống vừa gộp sẽ bị cộng lại nhiều lần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GOPKENHAU.INP", "r", stdin);
    freopen("GOPKENHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> v(n);
    for (auto& x : v) scanf("%lld", &x);
    long long cong = 0;
    while (v.size() > 1) {
        size_t b = 0;
        for (size_t i = 1; i + 1 < v.size(); i++) if (v[i] + v[i + 1] < v[b] + v[b + 1]) b = i;
        v[b] += v[b + 1]; cong += v[b]; v.erase(v.begin() + b + 1);
    }
    printf("%lld\n", cong);
}
