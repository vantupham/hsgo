// LỜI GIẢI SAI: xuất phát ở trạm "lời" nhiều nhất (g_i − c_i lớn nhất). Trạm đó có thể đi hết vòng nhưng chưa chắc là trạm có số
// thứ tự nhỏ nhất, và cũng có lúc không đi hết vòng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VONGXE.INP", "r", stdin);
    freopen("VONGXE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> g(n), c(n);
    for (auto& x : g) scanf("%lld", &x);
    for (auto& x : c) scanf("%lld", &x);
    long long tong = 0; int b = 0;
    for (int i = 0; i < n; i++) { tong += g[i] - c[i]; if (g[i] - c[i] > g[b] - c[b]) b = i; }
    printf("%d\n", tong < 0 ? -1 : b + 1);
}
