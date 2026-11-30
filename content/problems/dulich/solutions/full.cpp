// Hành trình giao hàng (người du lịch) — quay lui sinh thứ tự ghé các điểm 2..N, xuất phát và kết thúc ở kho 1.
// Nhánh cận: chi phí đã đi + cận dưới của phần còn lại ≥ kỷ lục hiện tại thì cắt. Cận dưới: mỗi điểm chưa ghé và điểm đang đứng
// đều còn phải đi ra ít nhất một chặng, nên cộng chặng đi ra rẻ nhất của chúng (minRa). Kỷ lục càng sớm tốt, cắt càng nhiều.
// Chặng cuối quay về kho được cộng khi đã ghé đủ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll c[15][15], minRa[15], best = LLONG_MAX;
bool qua[15];
void thu(int u, int daGhe, ll chiPhi, ll conMin) {   // conMin = tổng minRa của u và các điểm chưa ghé
    if (chiPhi + conMin >= best) return;
    if (daGhe == n) { best = min(best, chiPhi + c[u][0]); return; }
    for (int v = 1; v < n; v++) {
        if (qua[v]) continue;
        qua[v] = true;
        thu(v, daGhe + 1, chiPhi + c[u][v], conMin - minRa[u]);
        qua[v] = false;
    }
}
int main() {
    freopen("DULICH.INP", "r", stdin);
    freopen("DULICH.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%lld", &c[i][j]);
    if (n == 1) { printf("0\n"); return 0; }
    ll tong = 0;
    for (int i = 0; i < n; i++) { minRa[i] = LLONG_MAX; for (int j = 0; j < n; j++) if (j != i) minRa[i] = min(minRa[i], c[i][j]); tong += minRa[i]; }
    qua[0] = true;
    thu(0, 1, 0, tong);
    printf("%lld\n", best);
}
