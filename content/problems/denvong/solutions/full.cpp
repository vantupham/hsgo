// Đèn sân khấu vòng tròn — mảng hiệu, nhưng một đoạn "vòng" (l > r) được tách thành hai đoạn thường: [l, N] và [1, r].
// Mỗi đoạn thường: d[l]++, d[r + 1]−−. Tiền tố của d cho số máy chiếu vào từng đèn. O(N + M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENVONG.INP", "r", stdin);
    freopen("DENVONG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> d(n + 2, 0);
    auto them = [&](int l, int r) { d[l]++; d[r + 1]--; };
    for (int k = 0; k < m; k++) {
        int l, r; scanf("%d %d", &l, &r);
        if (l <= r) them(l, r);
        else { them(l, n); them(1, r); }
    }
    int c = 0, toi = 0, mx = 0;
    for (int i = 1; i <= n; i++) { c += d[i]; toi += c == 0; mx = max(mx, c); }
    printf("%d %d\n", toi, mx);
}
