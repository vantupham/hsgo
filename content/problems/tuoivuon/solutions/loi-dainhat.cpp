// LỜI GIẢI SAI: trong các vòi bắt đầu không muộn hơn cur, chọn vòi DÀI nhất (b − a lớn nhất) thay vì vòi vươn XA nhất.
// Vòi dài mà phần lớn nằm ở chỗ đã tưới rồi thì không giúp được gì.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUOIVUON.INP", "r", stdin);
    freopen("TUOIVUON.OUT", "w", stdout);
    int n; long long L; scanf("%d %lld", &n, &L);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.begin(), v.end());
    priority_queue<pair<long long, long long>> pq;   // (độ dài, b) của các vòi có a <= cur
    long long cur = 0; int i = 0, dem = 0;
    while (cur < L) {
        while (i < n && v[i].first <= cur) { pq.push({v[i].second - v[i].first, v[i].second}); i++; }
        while (!pq.empty() && pq.top().second <= cur) pq.pop();      // bỏ vòi không vươn qua cur
        if (pq.empty()) { puts("-1"); return 0; }
        cur = pq.top().second; pq.pop(); dem++;
    }
    printf("%d\n", dem);
}
