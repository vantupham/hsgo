// Giao việc cho thợ — việc i khó d_i, công p_i; thợ j tay nghề a_j làm được việc có d <= a_j. Mỗi thợ nhận tối đa một việc, mỗi
// việc giao cho tối đa một thợ. Tổng tiền công lớn nhất.
// Tham lam: xét thợ theo tay nghề TĂNG dần. Thợ yếu nhất chỉ làm được một phần các việc mà mọi thợ sau cũng làm được; cho thợ đó
// nhận việc nhiều tiền nhất trong các việc nó làm được (chưa ai nhận) không bao giờ thiệt (hoán đổi). Việc mở dần theo độ khó:
// đẩy vào max-heap tiền công. O((N + M) log).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAOVIEC.INP", "r", stdin);
    freopen("GIAOVIEC.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<pair<long long, long long>> v(n);     // (độ khó, tiền)
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    vector<long long> a(m);
    for (auto& x : a) scanf("%lld", &x);
    sort(v.begin(), v.end()); sort(a.begin(), a.end());
    priority_queue<long long> pq;
    long long tong = 0; int i = 0;
    for (long long tn : a) {
        while (i < n && v[i].first <= tn) pq.push(v[i++].second);   // các việc thợ này làm được
        if (!pq.empty()) { tong += pq.top(); pq.pop(); }
    }
    printf("%lld\n", tong);
}
