// LỜI GIẢI SAI: xếp đoàn vào xe đang còn NHIỀU chỗ trống nhất (heap), thay vì xe có số thứ tự nhỏ nhất đủ chỗ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("XEPDOAN.INP", "r", stdin);
    freopen("XEPDOAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    priority_queue<pair<ll, int>> pq;
    for (int i = 1; i <= n; i++) { ll c; scanf("%lld", &c); pq.push({c, -i}); }
    for (int j = 0; j < m; j++) {
        ll g; scanf("%lld", &g);
        auto [c, i] = pq.top();
        if (c < g) { printf("0\n"); continue; }
        pq.pop(); pq.push({c - g, i});
        printf("%d\n", -i);
    }
}
