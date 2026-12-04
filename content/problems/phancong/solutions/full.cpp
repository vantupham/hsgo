// Phân công việc — N người, N việc, người i làm việc j tốn c[i][j]; mỗi người một việc, mỗi việc một người. Tổng chi phí nhỏ nhất.
// QHĐ trên tập: f[S] = chi phí nhỏ nhất để giao các việc trong tập S cho |S| người đầu tiên (người thứ |S| nhận một việc j ∈ S):
// f[S] = min_{j ∈ S} f[S \ {j}] + c[|S| − 1][j]. Tập S mã hoá bằng mặt nạ bit. O(2^N · N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHANCONG.INP", "r", stdin);
    freopen("PHANCONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<long long>> c(n, vector<long long>(n));
    for (auto& r : c) for (auto& x : r) scanf("%lld", &x);
    vector<long long> f(1 << n, LLONG_MAX);
    f[0] = 0;
    for (int S = 1; S < (1 << n); S++) {
        int i = __builtin_popcount(S) - 1;        // người đang nhận việc
        for (int j = 0; j < n; j++) if (S >> j & 1) f[S] = min(f[S], f[S ^ (1 << j)] + c[i][j]);
    }
    printf("%lld\n", f[(1 << n) - 1]);
}
