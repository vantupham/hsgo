// LỜI GIẢI SAI: nhận hợp đồng nhiều tiền nhất trước, rồi lần lượt nhận các hợp đồng khác nếu không chồng với các hợp đồng đã nhận.
// Một hợp đồng to có thể chặn nhiều hợp đồng nhỏ mà tổng lớn hơn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOPDONG.INP", "r", stdin);
    freopen("HOPDONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<array<long long, 3>> h(n);            // (p, s, e)
    for (auto& x : h) scanf("%lld %lld %lld", &x[1], &x[2], &x[0]);
    sort(h.rbegin(), h.rend());
    map<long long, long long> da;                // s -> e của các hợp đồng đã nhận
    long long t = 0;
    for (auto& x : h) {
        auto it = da.lower_bound(x[1]);
        if (it != da.end() && it->first < x[2]) continue;
        if (it != da.begin() && prev(it)->second > x[1]) continue;
        if (it != da.end() && it->first == x[1]) continue;
        da[x[1]] = x[2]; t += x[0];
    }
    printf("%lld\n", t);
}
