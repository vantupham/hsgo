// Leo cầu thang — từ bậc 0 lên bậc N, mỗi bước leo 1..K bậc, không được đặt chân lên bậc hỏng. Đếm số cách, modulo 10^9 + 7.
// QHĐ: f[i] = số cách đứng ở bậc i = f[i−1] + f[i−2] + … + f[i−K] (bằng 0 nếu bậc i hỏng), f[0] = 1.
// Tổng K số liền trước tính bằng một tổng trượt: cộng f[i−1], trừ f[i−K−1] — nhớ cộng thêm MOD trước khi lấy dư để không âm. O(N).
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
    long long cua = 0;                            // cua = f[i−K] + … + f[i−1]
    for (int i = 1; i <= n; i++) {
        cua = (cua + f[i - 1]) % MOD;
        if (i - k - 1 >= 0) cua = (cua - f[i - k - 1] + MOD) % MOD;
        f[i] = hong[i] ? 0 : cua;
    }
    printf("%lld\n", f[n]);
}
