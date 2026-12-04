// Trồng hoa trên luống — lưới N × M (M ≤ 10), ô '#' không trồng được. Trồng hoa sao cho không có hai cây kề cạnh (ngang hoặc dọc).
// Đếm số cách (kể cả không trồng cây nào), modulo 10^9 + 7.
// QHĐ theo hàng, trạng thái là mặt nạ M bit các ô có hoa của hàng vừa xét. Mặt nạ hợp lệ: không hai bit kề nhau
// ((m & (m >> 1)) == 0) và không trồng vào ô '#'. Hai hàng liền nhau: (trước & nay) == 0. Với M = 10 chỉ có 144 mặt nạ không
// kề ngang: O(N · 144²).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("TRONGHOA.INP", "r", stdin);
    freopen("TRONGHOA.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> ok;                                 // các mặt nạ không có hai bit kề nhau
    for (int s = 0; s < (1 << m); s++) if (!(s & (s >> 1))) ok.push_back(s);
    vector<long long> f(1 << m, 0);
    f[0] = 1;                                       // "hàng 0" ảo, không có hoa
    static char row[20];
    for (int i = 0; i < n; i++) {
        scanf("%15s", row);
        int cam = 0;
        for (int j = 0; j < m; j++) if (row[j] == '#') cam |= 1 << j;
        vector<long long> g(1 << m, 0);
        for (int s : ok) {
            if (s & cam) continue;
            long long t = 0;
            for (int p : ok) if (!(p & s) && f[p]) t += f[p];
            g[s] = t % MOD;
        }
        f = g;
    }
    long long kq = 0;
    for (int s : ok) kq += f[s];
    printf("%lld\n", kq % MOD);
}
