// LỜI GIẢI SAI: coi trạm nằm ĐÚNG chỗ xe vừa hết xăng là không tới được (dùng < thay cho <=). Xe hết xăng đúng lúc vào trạm
// vẫn đổ được xăng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOXANG.INP", "r", stdin);
    freopen("DOXANG.OUT", "w", stdout);
    int n; long long D, F; scanf("%d %lld %lld", &n, &D, &F);
    vector<pair<long long, long long>> tr(n);
    for (auto& x : tr) scanf("%lld %lld", &x.first, &x.second);
    sort(tr.begin(), tr.end());
    priority_queue<long long> pq;
    long long toi = F; int i = 0, dem = 0;
    while (toi < D) {
        while (i < n && tr[i].first < toi) pq.push(tr[i++].second);
        if (pq.empty()) { puts("-1"); return 0; }
        toi += pq.top(); pq.pop(); dem++;
    }
    printf("%d\n", dem);
}
