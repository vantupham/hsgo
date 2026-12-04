// LỜI GIẢI SAI: quét một lượt đúng nhưng quên kiểm tra tổng xăng cả vòng — khi tổng g < tổng c vẫn in ra một trạm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VONGXE.INP", "r", stdin);
    freopen("VONGXE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> g(n), c(n);
    for (auto& x : g) scanf("%lld", &x);
    for (auto& x : c) scanf("%lld", &x);
    long long cur = 0; int bd = 0;
    for (int i = 0; i < n; i++) { cur += g[i] - c[i]; if (cur < 0) { bd = i + 1; cur = 0; } }
    printf("%d\n", bd >= n ? -1 : bd + 1);
}
