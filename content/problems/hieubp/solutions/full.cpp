// Hiệu hai bình phương — x² − y² = (x − y)(x + y). Đặt d = x − y, e = x + y: d · e = N, 1 <= d <= e.
// Ngược lại x = (d + e) / 2, y = (e − d) / 2 là số nguyên khi và chỉ khi d, e CÙNG TÍNH CHẴN LẺ; y >= 0 vì d <= e
// (d = e ứng với y = 0, khi N là số chính phương).
// Vậy đếm các ước d <= √N của N mà d và N / d cùng chẵn lẻ. O(√N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HIEUBP.INP", "r", stdin);
    freopen("HIEUBP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        ll c = 0;
        for (ll d = 1; d * d <= n; d++) if (n % d == 0 && (d - n / d) % 2 == 0) c++;
        printf("%lld\n", c);
    }
}
