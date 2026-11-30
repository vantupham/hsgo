// Dãy chia đôi — f(0) = 0, f(1) = 1, f(2n) = f(n), f(2n + 1) = f(n) + f(n + 1).
// Gọi thẳng theo định nghĩa thì mỗi lời gọi sinh hai lời gọi: tới cỡ N lời gọi. Nhưng ở mỗi tầng chỉ có HAI giá trị cần
// biết: f(k) và f(k + 1) với k = N >> (số bit đã bỏ). Đi các bit của N từ cao xuống thấp, giữ cặp (a, b) = (f(k), f(k + 1)):
//   bit 0: k → 2k:     (f(2k), f(2k + 1)) = (a, a + b)
//   bit 1: k → 2k + 1: (f(2k + 1), f(2k + 2)) = (a + b, b)
// Bắt đầu k = 0: (0, 1). O(log N) mỗi câu hỏi. f(N) với N ≤ 10¹⁸ nhỏ hơn 3·10¹² (giống Fibonacci theo số bit): long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DAYCHIADOI.INP", "r", stdin);
    freopen("DAYCHIADOI.OUT", "w", stdout);
    int q; scanf("%d", &q);
    string out;
    while (q--) {
        ll n; scanf("%lld", &n);
        ll a = 0, b = 1;
        for (int bit = 62; bit >= 0; bit--) {
            if (n >> bit & 1) a = a + b;
            else b = a + b;
        }
        out += to_string(a); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
