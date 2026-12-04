// LỜI GIẢI SAI: khởi tạo cả hàng đầu và cột đầu bằng 1 ("chỉ có một cách đi thẳng"), quên rằng một ô cấm trên hàng/cột đầu chặn
// mọi ô phía sau nó.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("DEMDUONG.INP", "r", stdin);
    freopen("DEMDUONG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<long long> f(C, 0);
    static char row[2005];
    for (int i = 0; i < R; i++) {
        scanf("%2004s", row);
        for (int j = 0; j < C; j++) {
            if (row[j] == '#') { f[j] = 0; continue; }
            if (i == 0 || j == 0) { f[j] = 1; continue; }
            f[j] = (f[j] + f[j - 1]) % MOD;
        }
    }
    printf("%lld\n", f[C - 1]);
}
