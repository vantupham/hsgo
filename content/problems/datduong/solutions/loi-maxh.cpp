// LỜI GIẢI SAI: nghĩ rằng mỗi lần đắp cả con đường nên chỉ cần max h lần. Nhưng chỗ thấp không được đắp quá độ cao yêu cầu,
// nên phải đắp riêng từng khúc.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DATDUONG.INP", "r", stdin);
    freopen("DATDUONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long mx = 0;
    for (int i = 0; i < n; i++) { long long h; scanf("%lld", &h); mx = max(mx, h); }
    printf("%lld\n", mx);
}
