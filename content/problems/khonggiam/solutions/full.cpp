// Đoạn không giảm — gọi i là "điểm gãy" nếu a[i] > a[i + 1]. Đoạn [l, r] không giảm ⇔ không có điểm gãy i với l ≤ i ≤ r − 1
// (điểm gãy r so sánh a[r] với a[r + 1], nằm ngoài đoạn). Tiền tố g[i] = số điểm gãy trong 1..i;
// số điểm gãy trong [l, r − 1] là g[r − 1] − g[l − 1]. Đoạn một ngày (l = r) luôn không giảm. O(N + Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHONGGIAM.INP", "r", stdin);
    freopen("KHONGGIAM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 2), g(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    for (int i = 1; i <= n; i++) g[i] = g[i - 1] + (i < n && a[i] > a[i + 1]);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        puts(g[r - 1] - g[l - 1] == 0 ? "CO" : "KHONG");
    }
}
