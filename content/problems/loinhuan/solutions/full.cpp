// Chuỗi ngày lãi nhất — tổng đoạn (l, r] là p[r] − p[l] với p là tiền tố, p[0] = 0.
// Cố định ngày cuối r: muốn p[r] − p[l] lớn nhất thì chọn p[l] nhỏ nhất trong p[0..r−1].
// Giữ mn = min(p[0..r−1]) khi đi r từ 1 đến N: tính đáp án với mn TRƯỚC, rồi mới đưa p[r] vào mn
// (đưa vào trước thì l có thể bằng r — đoạn rỗng tổng 0, sai khi mọi ngày đều lỗ). O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LOINHUAN.INP", "r", stdin);
    freopen("LOINHUAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll p = 0, mn = 0, best = LLONG_MIN;
    for (int r = 1; r <= n; r++) {
        ll x; scanf("%lld", &x);
        p += x;
        best = max(best, p - mn);
        mn = min(mn, p);
    }
    printf("%lld\n", best);
}
