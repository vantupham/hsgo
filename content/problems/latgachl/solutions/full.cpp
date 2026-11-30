// Lát gạch chữ L — sân 2^K × 2^K khuyết ô (hr, hc), lát theo cách chia bốn trong đề. Hỏi viên gạch phủ ô (r, c) khuyết góc nào.
// Ở mỗi bước có một hình vuông (r0, c0, cạnh s) và một ô "lỗ" (ô khuyết thật, hoặc ô đã bị viên gạch của bước trước phủ).
// Viên gạch đặt ở bước này phủ ba ô sát tâm của ba phần KHÔNG chứa lỗ, và khuyết đúng góc chứa lỗ.
//   – Nếu (r, c) ở phần không chứa lỗ và chính là ô sát tâm của phần đó: đáp án là góc chứa lỗ.
//   – Nếu ở phần chứa lỗ: đi vào phần đó, lỗ giữ nguyên.
//   – Ngược lại: đi vào phần chứa (r, c), lỗ mới là ô sát tâm của phần đó (đã bị viên gạch ở tâm phủ).
// Mỗi câu hỏi đi tối đa K bước. Tọa độ tới 2^60: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LATGACHL.INP", "r", stdin);
    freopen("LATGACHL.OUT", "w", stdout);
    int K, Q; ll hr, hc; scanf("%d %lld %lld %d", &K, &hr, &hc, &Q);
    string out;
    while (Q--) {
        ll r, c; scanf("%lld %lld", &r, &c);
        ll r0 = 1, c0 = 1, s = 1LL << K, lr = hr, lc = hc;
        int kq = 0;
        while (true) {
            ll h = s / 2;
            auto phan = [&](ll x, ll y) { return 2 * (x >= r0 + h) + (y >= c0 + h); };   // 0 TT, 1 TP, 2 DT, 3 DP
            int q = phan(r, c), ql = phan(lr, lc);
            ll tr = r0 + (q >= 2 ? h : h - 1), tc = c0 + (q % 2 ? h : h - 1);            // ô sát tâm của phần q
            if (q != ql && r == tr && c == tc) { kq = ql + 1; break; }
            ll nr0 = r0 + (q >= 2 ? h : 0), nc0 = c0 + (q % 2 ? h : 0);
            if (q != ql) { lr = tr; lc = tc; }
            r0 = nr0; c0 = nc0; s = h;
        }
        out += to_string(kq); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
