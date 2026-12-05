// LỜI GIẢI SAI: khi đã đủ K điểm, luôn bỏ đỉnh (điểm nhỏ nhất) để thay bằng điểm mới mà không so sánh — điểm mới thấp hơn
// vẫn được thay vào.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMMUAGIAI.INP", "r", stdin);
    freopen("DIEMMUAGIAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    long long tong = 0;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        if ((int)pq.size() == k) { tong -= pq.top(); pq.pop(); }
        pq.push(x); tong += x;
        printf("%lld\n", tong);
    }
}
