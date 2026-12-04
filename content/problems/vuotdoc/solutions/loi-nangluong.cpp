// LỜI GIẢI SAI: còn đủ năng lượng thì dùng năng lượng, chỉ khi thiếu mới dùng trợ lực. Năng lượng bị tiêu cho những dốc mà lẽ ra nên
// trợ lực, đến dốc cao phía sau thì hết cả hai.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VUOTDOC.INP", "r", stdin);
    freopen("VUOTDOC.OUT", "w", stdout);
    int n, k; long long e; scanf("%d %lld %d", &n, &e, &k);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    for (int i = 0; i + 1 < n; i++) {
        long long d = h[i + 1] - h[i];
        if (d <= 0) continue;
        if (e >= d) e -= d;
        else if (k > 0) k--;
        else { printf("%d\n", i + 1); return 0; }
    }
    printf("%d\n", n);
}
