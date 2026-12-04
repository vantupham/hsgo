// LỜI GIẢI SAI: chỉ sắp xếp dãy robot, quên sắp xếp dãy trạm sạc — ghép theo thứ tự trạm trong file.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRAMSAC.INP", "r", stdin);
    freopen("TRAMSAC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> x(n), y(n);
    for (auto& v : x) scanf("%lld", &v);
    for (auto& v : y) scanf("%lld", &v);
    sort(x.begin(), x.end());
    long long tong = 0;
    for (int i = 0; i < n; i++) tong += llabs(x[i] - y[i]);
    printf("%lld\n", tong);
}
