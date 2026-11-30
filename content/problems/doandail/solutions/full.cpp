// Đoạn dài ít nhất L — tổng đoạn (j, r] = p[r] − p[j], độ dài r − j ≥ L ⇔ j ≤ r − L.
// Với mỗi r ≥ L, chọn p[j] nhỏ nhất trong p[0..r−L]. Khi r tăng thêm 1, chỉ có đúng một tiền tố mới được phép dùng
// là p[r − L]: đưa nó vào mn rồi mới tính p[r] − mn. Giống bài Chuỗi ngày lãi nhất nhưng mn "trễ" L bước. O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANDAIL.INP", "r", stdin);
    freopen("DOANDAIL.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    ll mn = LLONG_MAX, best = LLONG_MIN;
    for (int r = L; r <= n; r++) {
        mn = min(mn, p[r - L]);
        best = max(best, p[r] - mn);
    }
    printf("%lld\n", best);
}
