// Tổng đoạn — mảng tiền tố p[i] = a[1] + … + a[i], quy ước p[0] = 0. Khi đó
// a[l] + … + a[r] = p[r] − p[l − 1]: mỗi câu hỏi chỉ một phép trừ. Nhờ p[0] = 0 mà đoạn bắt đầu từ ngày 1 không cần xử lý riêng.
// Tổng tới 3·10^5 · 10^9 = 3·10^14: p phải là long long. O(N + Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGDOAN.INP", "r", stdin);
    freopen("TONGDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        printf("%lld\n", p[r] - p[l - 1]);
    }
}
