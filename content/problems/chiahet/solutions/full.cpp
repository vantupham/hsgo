// Dãy con chia hết — đếm số cách chọn một tập khác rỗng các phần tử (theo vị trí) có tổng chia hết cho M, mod 10^9 + 7.
// QHĐ theo số dư: f[r] = số tập (có thể rỗng) trong các phần tử đã xét có tổng ≡ r (mod M); f[0] = 1 (tập rỗng).
// Thêm phần tử a: mỗi tập cũ có thể giữ nguyên hoặc thêm a: g[(r + a) % M] += f[r]. Phải tính từ một BẢN SAO của f, nếu không a
// có thể được thêm hai lần. Cuối cùng trừ tập rỗng. O(N · M).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("CHIAHET.INP", "r", stdin);
    freopen("CHIAHET.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> f(m, 0), g(m);
    f[0] = 1;
    for (int i = 0; i < n; i++) {
        long long a; scanf("%lld", &a);
        int d = a % m;
        g = f;                                    // không thêm a
        for (int r = 0; r < m; r++) g[(r + d) % m] = (g[(r + d) % m] + f[r]) % MOD;   // thêm a vào tập cũ
        swap(f, g);
    }
    printf("%lld\n", (f[0] - 1 + MOD) % MOD);
}
