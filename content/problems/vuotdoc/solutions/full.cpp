// Vượt dốc — đi từ mốc 1 lần lượt qua các mốc; lên dốc từ độ cao h_i tới h_{i+1} > h_i cần h_{i+1} − h_i năng lượng, hoặc dùng
// một lượt trợ lực (không tốn năng lượng). Có E năng lượng và K lượt trợ lực. Tới được mốc xa nhất nào?
// Tham lam "quyết định muộn": trong các dốc đã đi qua, trợ lực nên dành cho K dốc CAO nhất, các dốc còn lại trả bằng năng lượng.
// Giữ min-heap K dốc cao nhất; khi có thêm dốc làm heap vượt K, dốc thấp nhất trong heap chuyển sang trả bằng năng lượng.
// Hết năng lượng (E < 0) thì dừng ở mốc hiện tại. O(N log K).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VUOTDOC.INP", "r", stdin);
    freopen("VUOTDOC.OUT", "w", stdout);
    int n, k; long long e; scanf("%d %lld %d", &n, &e, &k);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    priority_queue<long long, vector<long long>, greater<long long>> pq;   // các dốc đang dùng trợ lực
    for (int i = 0; i + 1 < n; i++) {
        long long d = h[i + 1] - h[i];
        if (d <= 0) continue;
        pq.push(d);
        if ((int)pq.size() > k) { e -= pq.top(); pq.pop(); }   // dốc thấp nhất trả bằng năng lượng
        if (e < 0) { printf("%d\n", i + 1); return 0; }       // không lên được mốc i + 2 (đánh số từ 1)
    }
    printf("%d\n", n);
}
