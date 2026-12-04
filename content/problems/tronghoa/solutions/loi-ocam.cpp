// LỜI GIẢI SAI: đọc lưới nhưng quên loại các mặt nạ có hoa trên ô '#'.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("TRONGHOA.INP", "r", stdin);
    freopen("TRONGHOA.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> ok;
    for (int s = 0; s < (1 << m); s++) if (!(s & (s >> 1))) ok.push_back(s);
    vector<long long> f(1 << m, 0);
    f[0] = 1;
    static char row[20];
    for (int i = 0; i < n; i++) {
        scanf("%15s", row);
        vector<long long> g(1 << m, 0);
        for (int s : ok) { long long t = 0; for (int p : ok) if (!(p & s)) t += f[p]; g[s] = t % MOD; }
        f = g;
    }
    long long kq = 0;
    for (int s : ok) kq += f[s];
    printf("%lld\n", kq % MOD);
}
