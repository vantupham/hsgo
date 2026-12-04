// LỜI GIẢI SAI: thợ GIỎI nhất chọn trước việc nhiều tiền nhất mình làm được. Thợ giỏi có thể lấy mất việc mà thợ yếu cũng làm được,
// để lại việc khó không ai khác làm nổi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAOVIEC.INP", "r", stdin);
    freopen("GIAOVIEC.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    priority_queue<pair<long long, long long>> pq;   // (tiền, độ khó)
    for (int i = 0; i < n; i++) { long long d, p; scanf("%lld %lld", &d, &p); pq.push({p, d}); }
    vector<long long> a(m);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.rbegin(), a.rend());
    long long tong = 0;
    for (long long tn : a) {
        while (!pq.empty() && pq.top().second > tn) pq.pop();   // quá khó với thợ này thì càng quá khó với các thợ sau
        if (!pq.empty()) { tong += pq.top().first; pq.pop(); }
    }
    printf("%lld\n", tong);
}
