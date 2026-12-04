// LỜI GIẢI SAI: xét thợ theo tay nghề tăng dần, mỗi thợ nhận việc KHÓ nhất mình làm được ("tận dụng tay nghề"), không để ý tiền công.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAOVIEC.INP", "r", stdin);
    freopen("GIAOVIEC.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    vector<long long> a(m);
    for (auto& x : a) scanf("%lld", &x);
    sort(v.begin(), v.end()); sort(a.begin(), a.end());
    priority_queue<pair<long long, long long>> pq;   // (độ khó, tiền)
    long long tong = 0; int i = 0;
    for (long long tn : a) {
        while (i < n && v[i].first <= tn) { pq.push(v[i]); i++; }
        if (!pq.empty()) { tong += pq.top().second; pq.pop(); }
    }
    printf("%lld\n", tong);
}
