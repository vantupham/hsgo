// Tổng cấp số nhân 1 + a + a² + … + aⁿ theo modulo m — chia để trị trên số hạng.
// m không nhất thiết nguyên tố nên KHÔNG dùng được công thức (aⁿ⁺¹ − 1)/(a − 1) (không có phép chia theo modulo).
// Gọi T(k) = 1 + a + … + a^(k−1) (k số hạng). Hàm tinh(k) trả về cặp (T(k), a^k):
//   T(2h)    = T(h) + a^h · T(h) = T(h) · (1 + a^h)
//   T(2h + 1) = T(2h) + a^(2h)
// Mỗi lần gọi giảm k một nửa: độ sâu ≤ 61, O(log n) cho mỗi câu hỏi. Đáp án = T(n + 1).
// m tới 10¹⁸ nên tích hai số < m tới 10³⁶ — nhân bằng __int128.
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
ull M, A;
ull nhan(ull x, ull y) { return (unsigned __int128)x * y % M; }
pair<ull, ull> tinh(ull k) {               // (T(k), a^k) mod M
    if (k == 0) return {0, 1 % M};
    auto [t, p] = tinh(k / 2);
    ull t2 = nhan(t, (1 + p) % M), p2 = nhan(p, p);
    if (k % 2) { t2 = (t2 + p2) % M; p2 = nhan(p2, A); }
    return {t2, p2};
}
int main() {
    freopen("TONGLUYTHUA.INP", "r", stdin);
    freopen("TONGLUYTHUA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ull a, n; scanf("%llu %llu %llu", &a, &n, &M);
        A = a % M;
        printf("%llu\n", tinh(n + 1).first);
    }
}
