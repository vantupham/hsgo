// LỜI GIẢI SAI: tham lam — dùng đồng mệnh giá lớn nhất còn trả được, lặp lại. Đúng với mệnh giá tiền Việt Nam nhưng sai với bộ
// mệnh giá tuỳ ý (1, 3, 4 trả 6), và có thể kẹt dù vẫn trả được (5, 3 trả 6).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXU.INP", "r", stdin);
    freopen("DOIXU.OUT", "w", stdout);
    int n, S; scanf("%d %d", &n, &S);
    vector<int> c(n);
    for (auto& x : c) scanf("%d", &x);
    sort(c.rbegin(), c.rend());
    long long dem = 0;
    for (int x : c) { dem += S / x; S %= x; }
    printf("%lld\n", S == 0 ? dem : -1LL);
}
