// LỜI GIẢI SAI: tham lam như bài chọn nhiều hợp đồng nhất (kết thúc sớm nhận trước), bỏ qua tiền công.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOPDONG.INP", "r", stdin);
    freopen("HOPDONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<array<long long, 3>> h(n);
    for (auto& x : h) scanf("%lld %lld %lld", &x[1], &x[0], &x[2]);
    sort(h.begin(), h.end());
    long long het = LLONG_MIN, t = 0;
    for (auto& x : h) if (x[1] >= het) { het = x[0]; t += x[2]; }
    printf("%lld\n", t);
}
