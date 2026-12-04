// LỜI GIẢI SAI: đọc danh sách bậc hỏng nhưng quên dùng — vẫn cho phép đặt chân lên bậc hỏng.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("LEOTHANG.INP", "r", stdin);
    freopen("LEOTHANG.OUT", "w", stdout);
    int n, k, m; scanf("%d %d %d", &n, &k, &m);
    for (int i = 0; i < m; i++) { int x; scanf("%d", &x); }
    vector<long long> f(n + 1, 0);
    f[0] = 1;
    long long cua = 0;
    for (int i = 1; i <= n; i++) {
        cua = (cua + f[i - 1]) % MOD;
        if (i - k - 1 >= 0) cua = (cua - f[i - k - 1] + MOD) % MOD;
        f[i] = cua;
    }
    printf("%lld\n", f[n]);
}
