// Phòng khám — ba hàng đợi (mảng + chỉ số đầu) theo mức ưu tiên 1, 2, 3.
// Khi bác sĩ rảnh: đưa mọi người đã đến (t <= cur) vào hàng đợi; nếu không ai chờ thì nhảy tới người đến kế tiếp.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("PHONGKHAM.INP", "r", stdin);
    freopen("PHONGKHAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> t(n), d(n); vector<int> p(n);
    for (int i = 0; i < n; i++) scanf("%lld %d %lld", &t[i], &p[i], &d[i]);
    vector<int> q[4]; size_t head[4] = {0, 0, 0, 0};
    vector<ll> start(n);
    ll cur = 0; int nxt = 0, served = 0;
    auto waiting = [&]() { return head[1] < q[1].size() || head[2] < q[2].size() || head[3] < q[3].size(); };
    while (served < n) {
        if (!waiting()) cur = max(cur, t[nxt]);                           // không ai chờ: chờ người kế tiếp
        while (nxt < n && t[nxt] <= cur) { q[p[nxt]].push_back(nxt); nxt++; }
        int lv = head[1] < q[1].size() ? 1 : head[2] < q[2].size() ? 2 : 3;
        int i = q[lv][head[lv]++];
        start[i] = cur; cur += d[i]; served++;
    }
    for (int i = 0; i < n; i++) printf("%lld\n", start[i]);
}
