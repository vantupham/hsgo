// Mảnh vườn lợi nhất — cố định hàng trên t và hàng dưới b. Mảnh từ hàng t đến b, cột l đến r có tổng = s[l] + … + s[r],
// với s[j] = tổng cột j từ hàng t đến b (lấy bằng tiền tố theo cột: C[b][j] − C[t − 1][j]).
// Vậy với mỗi cặp (t, b), bài toán thành "đoạn con tổng lớn nhất" trên dãy s — giải bằng tiền tố + min tiền tố như bài
// Chuỗi ngày lãi nhất (tính đáp án TRƯỚC khi cập nhật min để đoạn không rỗng). O(M² · N). Tổng tới 3.6·10^11: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static ll C[601][601];
int main() {
    freopen("VUONMAX.INP", "r", stdin);
    freopen("VUONMAX.OUT", "w", stdout);
    int m, n; scanf("%d %d", &m, &n);
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++) { ll x; scanf("%lld", &x); C[i][j] = C[i - 1][j] + x; }
    ll best = LLONG_MIN;
    for (int t = 1; t <= m; t++)
        for (int b = t; b <= m; b++) {
            ll p = 0, mn = 0;
            for (int j = 1; j <= n; j++) {
                p += C[b][j] - C[t - 1][j];
                best = max(best, p - mn);
                mn = min(mn, p);
            }
        }
    printf("%lld\n", best);
}
