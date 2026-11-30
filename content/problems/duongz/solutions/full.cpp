// Bản đồ chữ Z — chia bảng 2^K × 2^K thành bốn góc theo thứ tự: trên-trái, trên-phải, dưới-trái, dưới-phải.
// Mỗi góc là một bảng 2^(K−1) × 2^(K−1) được đánh số y hệt, các số của góc thứ q (q = 0..3) đứng sau q·4^(K−1) số trước.
// Ô → số: đi từ cấp K xuống, ở mỗi cấp xác định góc q chứa ô, cộng q·4^(cấp − 1), rồi xét tiếp trong góc đó.
// Số → ô: ngược lại, q = (s − 1) / 4^(cấp − 1) cho biết góc. Đánh số từ 0 bên trong cho gọn, cộng/trừ 1 ở đầu ra/vào.
// Số tới 4^30 ≈ 1,15·10¹⁸: long long. Mỗi câu hỏi O(K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DUONGZ.INP", "r", stdin);
    freopen("DUONGZ.OUT", "w", stdout);
    int K, Q; scanf("%d %d", &K, &Q);
    while (Q--) {
        int t; scanf("%d", &t);
        if (t == 1) {
            ll r, c; scanf("%lld %lld", &r, &c); r--; c--;
            ll s = 0;
            for (int k = K - 1; k >= 0; k--) {             // cạnh góc = 2^k
                int q = 2 * ((r >> k) & 1) + ((c >> k) & 1);
                s += (ll)q << (2 * k);                      // q · 4^k
            }
            printf("%lld\n", s + 1);
        } else {
            ll s; scanf("%lld", &s); s--;
            ll r = 0, c = 0;
            for (int k = K - 1; k >= 0; k--) {
                int q = (int)(s >> (2 * k));                // góc nào: 0..3
                s -= (ll)q << (2 * k);
                r += (ll)(q / 2) << k; c += (ll)(q % 2) << k;
            }
            printf("%lld %lld\n", r + 1, c + 1);
        }
    }
}
