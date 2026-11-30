// Subtask 2: quay lui với cận đơn giản — cắt khi chi phí đã đi ≥ kỷ lục. Đủ nhanh khi chi phí khác nhau nhiều
// (kỷ lục tốt nhanh chóng chặn các nhánh đắt), nhưng khi mọi chi phí gần bằng nhau thì hầu như không nhánh nào bị cắt sớm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll c[15][15], best = LLONG_MAX;
bool qua[15];
void thu(int u, int daGhe, ll chiPhi) {
    if (chiPhi >= best) return;
    if (daGhe == n) { best = min(best, chiPhi + c[u][0]); return; }
    for (int v = 1; v < n; v++) {
        if (qua[v]) continue;
        qua[v] = true;
        thu(v, daGhe + 1, chiPhi + c[u][v]);
        qua[v] = false;
    }
}
int main() {
    freopen("DULICH.INP", "r", stdin);
    freopen("DULICH.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%lld", &c[i][j]);
    qua[0] = true;
    thu(0, 1, 0);
    printf("%lld\n", best);
}
