// LỜI GIẢI SAI: mảng hiệu đúng nhưng kiểu int — một cây có thể nhận tới 2·10^5 · 10^9 lít.
// (Phép cộng viết qua unsigned để mô phỏng tràn số mà không phụ thuộc trình dịch.)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUOICAY.INP", "r", stdin);
    freopen("TUOICAY.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<unsigned> d(n + 2, 0);
    for (int k = 0; k < m; k++) {
        int l, r, c; scanf("%d %d %d", &l, &r, &c);
        d[l] += (unsigned)c; d[r + 1] -= (unsigned)c;
    }
    unsigned cur = 0; int best = -1, dem = 0;
    for (int i = 1; i <= n; i++) {
        cur += d[i];
        if ((int)cur > best) { best = (int)cur; dem = 1; }
        else if ((int)cur == best) dem++;
    }
    printf("%d %d\n", best, dem);
}
