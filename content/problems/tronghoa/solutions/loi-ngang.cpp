// LỜI GIẢI SAI: chỉ kiểm tra hai hàng liền nhau, quên rằng hai ô kề NGANG trong cùng một hàng cũng không được cùng có hoa.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("TRONGHOA.INP", "r", stdin);
    freopen("TRONGHOA.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> f(1 << m, 0);
    f[0] = 1;
    static char row[20];
    for (int i = 0; i < n; i++) {
        scanf("%15s", row);
        int cam = 0;
        for (int j = 0; j < m; j++) if (row[j] == '#') cam |= 1 << j;
        vector<long long> g(1 << m, 0);
        for (int s = 0; s < (1 << m); s++) {
            if (s & cam) continue;
            long long t = 0;
            for (int p = 0; p < (1 << m); p++) if (!(p & s)) t = (t + f[p]) % MOD;
            g[s] = t;
        }
        f = g;
    }
    long long kq = 0;
    for (long long x : f) kq = (kq + x) % MOD;
    printf("%lld\n", kq);
}
