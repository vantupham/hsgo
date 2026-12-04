// LỜI GIẢI SAI: thùng NẶNG nhất để dưới cùng (sắp theo w tăng dần từ trên xuống), bỏ qua sức chịu của thùng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPTHUNG.INP", "r", stdin);
    freopen("XEPTHUNG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> t(n);
    for (auto& x : t) scanf("%lld %lld", &x.first, &x.second);
    sort(t.begin(), t.end());
    long long tren = 0, kq = LLONG_MIN;
    for (auto& x : t) { kq = max(kq, tren - x.second); tren += x.first; }
    printf("%lld\n", kq);
}
