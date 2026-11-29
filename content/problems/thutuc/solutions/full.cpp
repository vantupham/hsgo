// Robot và thủ tục — thủ tục i chỉ gọi các thủ tục j > i, nên tính độ dời (dx[i], dy[i]) theo thứ tự i = M, M − 1, …, 1:
// khi tính thủ tục i, mọi thủ tục nó gọi đã có sẵn kết quả. Mỗi thủ tục tính MỘT lần (dù được gọi bao nhiêu lần).
// Số bước có thể khổng lồ (tới 2^100000) nên lưu độ dời theo modulo M = 10^9 + 7.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
int main() {
    freopen("THUTUC.INP", "r", stdin);
    freopen("THUTUC.OUT", "w", stdout);
    int m; scanf("%d", &m);
    vector<vector<string>> tt(m + 1);
    char buf[16];
    for (int i = 1; i <= m; i++) { int k; scanf("%d", &k); tt[i].resize(k); for (auto& t : tt[i]) { scanf("%15s", buf); t = buf; } }
    vector<ll> dx(m + 1, 0), dy(m + 1, 0);
    for (int i = m; i >= 1; i--) {
        for (auto& t : tt[i]) {
            if (t == "U") dy[i]++; else if (t == "D") dy[i]--; else if (t == "R") dx[i]++; else if (t == "L") dx[i]--;
            else { int j = stoi(t); dx[i] += dx[j]; dy[i] += dy[j]; }
            dx[i] %= MOD; dy[i] %= MOD;
        }
    }
    printf("%lld %lld\n", (dx[1] % MOD + MOD) % MOD, (dy[1] % MOD + MOD) % MOD);
}
