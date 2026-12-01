// Subtask 2: với mỗi hàng đáy và mỗi cạnh trái, kéo cạnh phải sang phải với chiều cao nhỏ nhất chạy — O(R·C²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static char row[3005];
int main() {
    freopen("DEMBANG1.INP", "r", stdin);
    freopen("DEMBANG1.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<ll> h(C, 0); ll tong = 0;
    for (int r = 0; r < R; r++) {
        scanf("%3004s", row);
        for (int j = 0; j < C; j++) h[j] = row[j] == '1' ? h[j] + 1 : 0;
        for (int l = 0; l < C; l++) { ll mn = LLONG_MAX; for (int j = l; j < C; j++) { mn = min(mn, h[j]); if (mn == 0) break; tong += mn; } }
    }
    printf("%lld\n", tong);
}
