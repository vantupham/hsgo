// LỜI GIẢI SAI: dùng heap đỉnh LỚN NHẤT (priority_queue mặc định); khi quá K phần tử thì bỏ đỉnh — tức là bỏ điểm cao nhất
// thay vì điểm thấp nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMMUAGIAI.INP", "r", stdin);
    freopen("DIEMMUAGIAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    priority_queue<long long> pq;
    long long tong = 0;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        pq.push(x); tong += x;
        if ((int)pq.size() > k) { tong -= pq.top(); pq.pop(); }
        printf("%lld\n", tong);
    }
}
