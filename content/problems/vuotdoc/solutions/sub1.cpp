// Subtask 1: kiểm tra từng mốc j: lấy mọi dốc trên đường tới j, sắp giảm dần, K dốc cao nhất dùng trợ lực, tổng phần còn lại phải
// <= E. Mốc xa nhất thoả mãn là đáp án. O(N² log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VUOTDOC.INP", "r", stdin);
    freopen("VUOTDOC.OUT", "w", stdout);
    int n, k; long long e; scanf("%d %lld %d", &n, &e, &k);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    int kq = 1;
    for (int j = 1; j < n; j++) {
        vector<long long> d;
        for (int i = 0; i < j; i++) if (h[i + 1] > h[i]) d.push_back(h[i + 1] - h[i]);
        sort(d.rbegin(), d.rend());
        long long can = 0;
        for (size_t t = k; t < d.size(); t++) can += d[t];
        if (can <= e) kq = j + 1; else break;
    }
    printf("%d\n", kq);
}
