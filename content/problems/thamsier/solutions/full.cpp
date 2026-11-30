// Thảm Sierpinski — đi từ cấp N xuống: ở mỗi cấp, ô (x, y) (đếm từ 0) nằm trong khối thứ (x / 3^(k−1), y / 3^(k−1)) của lưới
// 3 × 3. Nếu là khối giữa (1, 1) thì ô trống; nếu không, đi vào khối đó (lấy dư) và xét tiếp cấp k − 1.
// Tương đương: ô trống khi tồn tại một vị trí mà chữ số hệ cơ số 3 của x và của y cùng bằng 1. O(N) mỗi câu hỏi.
// 3^35 ≈ 5·10^16: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool trong(int k, ll x, ll y, ll canh) {          // canh = 3^k
    if (k == 0) return false;
    ll s = canh / 3;
    if (x / s == 1 && y / s == 1) return true;
    return trong(k - 1, x % s, y % s, s);
}
int main() {
    freopen("THAMSIER.INP", "r", stdin);
    freopen("THAMSIER.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    ll canh = 1; for (int i = 0; i < n; i++) canh *= 3;
    while (q--) {
        ll x, y; scanf("%lld %lld", &x, &y);
        puts(trong(n, x - 1, y - 1, canh) ? "." : "#");
    }
}
