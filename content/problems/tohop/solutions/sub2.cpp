// Subtask 2: tam giác Pascal C(n, k) = C(n − 1, k − 1) + C(n − 1, k), chỉ có phép cộng nên lấy dư thoải mái.
// Bảng 1001 × 1001: O(n²) bộ nhớ và thời gian, không đủ cho n = 10^6.
#include <bits/stdc++.h>
using namespace std;
const int P = 1000000007, M = 1000;
int C[M + 1][M + 1];
int main() {
    freopen("TOHOP.INP", "r", stdin);
    freopen("TOHOP.OUT", "w", stdout);
    for (int n = 0; n <= M; n++) {
        C[n][0] = C[n][n] = 1;
        for (int k = 1; k < n; k++) C[n][k] = (C[n - 1][k - 1] + C[n - 1][k]) % P;
    }
    int q; scanf("%d", &q);
    while (q--) { int n, k; scanf("%d %d", &n, &k); printf("%d\n", n <= M ? C[n][k] : -1); }
}
