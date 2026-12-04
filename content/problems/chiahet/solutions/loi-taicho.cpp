// LỜI GIẢI SAI: cập nhật trực tiếp trên mảng f (không dùng bản sao): giá trị f[(r + a) % M] vừa cộng có thể được dùng lại ở bước
// sau trong cùng vòng, tức phần tử a bị thêm vào tập nhiều lần.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("CHIAHET.INP", "r", stdin);
    freopen("CHIAHET.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> f(m, 0);
    f[0] = 1;
    for (int i = 0; i < n; i++) {
        long long a; scanf("%lld", &a);
        int d = a % m;
        for (int r = 0; r < m; r++) f[(r + d) % m] = (f[(r + d) % m] + f[r]) % MOD;
    }
    printf("%lld\n", (f[0] - 1 + MOD) % MOD);
}
