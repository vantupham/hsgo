// Đếm đường đi trong vườn — lưới R × C, '#' là luống rau không được giẫm. Đi từ ô (1, 1) tới ô (R, C), mỗi bước sang phải hoặc xuống
// dưới. Đếm số đường đi, modulo 10^9 + 7.
// QHĐ: f[i][j] = f[i−1][j] + f[i][j−1] nếu ô không cấm, = 0 nếu cấm; f[1][1] = 1 (nếu không cấm). Một mảng một hàng. O(R·C).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("DEMDUONG.INP", "r", stdin);
    freopen("DEMDUONG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<long long> f(C, 0);
    static char row[2005];
    for (int i = 0; i < R; i++) {
        scanf("%2004s", row);
        for (int j = 0; j < C; j++) {
            if (row[j] == '#') { f[j] = 0; continue; }
            if (i == 0 && j == 0) { f[j] = 1; continue; }
            f[j] = (f[j] + (j > 0 ? f[j - 1] : 0)) % MOD;   // f[j] cũ = ô phía trên
        }
    }
    printf("%lld\n", f[C - 1]);
}
