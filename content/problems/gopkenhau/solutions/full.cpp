// Gộp các đống kề nhau — N đống xếp thành hàng, mỗi lần gộp hai đống KỀ nhau, tốn công bằng tổng số viên của hai đống. Tổng công ít nhất.
// QHĐ trên đoạn: f[i][j] = công ít nhất để gộp các đống i..j thành một = min_k (f[i][k] + f[k+1][j]) + S(i, j), S là tổng đoạn.
// Tối ưu Knuth: điểm chia tốt nhất opt[i][j] nằm giữa opt[i][j−1] và opt[i+1][j] (hàm chi phí là tổng đoạn thoả bất đẳng thức tứ giác),
// nên tổng số k phải thử trên mỗi đường chéo là O(N): cả bài O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GOPKENHAU.INP", "r", stdin);
    freopen("GOPKENHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { long long a; scanf("%lld", &a); p[i] = p[i - 1] + a; }
    vector<vector<long long>> f(n + 2, vector<long long>(n + 2, 0));
    vector<vector<int>> opt(n + 2, vector<int>(n + 2, 0));
    for (int i = 1; i <= n; i++) opt[i][i] = i;
    for (int len = 2; len <= n; len++)
        for (int i = 1; i + len - 1 <= n; i++) {
            int j = i + len - 1;
            long long best = LLONG_MAX; int bk = i;
            for (int k = opt[i][j - 1]; k <= min(j - 1, opt[i + 1][j]); k++) {
                long long v = f[i][k] + f[k + 1][j];
                if (v < best) { best = v; bk = k; }
            }
            f[i][j] = best + p[j] - p[i - 1]; opt[i][j] = bk;
        }
    printf("%lld\n", f[1][n]);
}
