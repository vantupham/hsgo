// LỜI GIẢI SAI: tổng trượt trừ f[i − K − 1] rồi lấy dư mà không cộng MOD trước — trong C++, số âm % MOD vẫn âm.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("LEOTHANG.INP", "r", stdin);
    freopen("LEOTHANG.OUT", "w", stdout);
    int n, k, m; scanf("%d %d %d", &n, &k, &m);
    vector<char> hong(n + 1, 0);
    for (int i = 0; i < m; i++) { int x; scanf("%d", &x); hong[x] = 1; }
    vector<long long> f(n + 1, 0);
    f[0] = 1;
    long long cua = 0;
    for (int i = 1; i <= n; i++) {
        cua = (cua + f[i - 1]) % MOD;
        if (i - k - 1 >= 0) cua = (cua - f[i - k - 1]) % MOD;
        f[i] = hong[i] ? 0 : cua;
    }
    printf("%lld\n", f[n]);
}
