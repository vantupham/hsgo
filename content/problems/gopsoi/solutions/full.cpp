// Gộp đống sỏi — mỗi lần gộp hai đống bất kỳ, tốn công bằng tổng số viên của hai đống; gộp N đống thành một với tổng công ít nhất.
// Tham lam (Huffman): luôn gộp HAI ĐỐNG NHỎ NHẤT hiện có. Mỗi viên sỏi bị tính công một lần mỗi khi đống chứa nó được gộp, nên
// đống nhỏ nên nằm "sâu" (bị gộp nhiều lần), đống lớn nên được gộp muộn. Hàng đợi ưu tiên (min-heap): O(N log N).
// Tổng công tới cỡ 2·10^5 · 10^9 · 18: long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GOPSOI.INP", "r", stdin);
    freopen("GOPSOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    priority_queue<long long, vector<long long>, greater<long long>> pq;   // đống nhỏ nhất ở đỉnh
    for (int i = 0; i < n; i++) { long long x; scanf("%lld", &x); pq.push(x); }
    long long cong = 0;
    while (pq.size() > 1) {
        long long a = pq.top(); pq.pop();
        long long b = pq.top(); pq.pop();
        cong += a + b; pq.push(a + b);
    }
    printf("%lld\n", cong);
}
