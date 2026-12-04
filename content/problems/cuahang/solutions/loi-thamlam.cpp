// LỜI GIẢI SAI: bắt đầu từ gốc, mỗi bước mở thêm địa điểm có lợi nhuận lớn nhất trong các địa điểm kề (con của các địa điểm đã mở).
// Một địa điểm lỗ có thể là "cửa ngõ" dẫn tới nhiều địa điểm rất lời.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CUAHANG.INP", "r", stdin);
    freopen("CUAHANG.OUT", "w", stdout);
    int n, K; scanf("%d %d", &n, &K);
    vector<long long> v(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &v[i]);
    vector<vector<int>> con(n + 1);
    { int bo; scanf("%d", &bo); }               // p_1 = 0
    for (int i = 2; i <= n; i++) { int p; scanf("%d", &p); con[p].push_back(i); }
    priority_queue<pair<long long, int>> pq;
    long long t = v[1];
    for (int c : con[1]) pq.push({v[c], c});
    for (int k = 1; k < K; k++) {
        auto [val, u] = pq.top(); pq.pop();
        t += val;
        for (int c : con[u]) pq.push({v[c], c});
    }
    printf("%lld\n", t);
}
