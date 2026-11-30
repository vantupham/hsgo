// Mời khách dự tiệc (tập độc lập lớn nhất) — nhánh cận trên mặt nạ bit. ung = tập các bạn còn có thể mời (chưa bị loại).
// Xét bạn v có số nhỏ nhất trong ung: nhánh 1 MỜI v (bỏ v và mọi bạn không hợp với v khỏi ung), nhánh 2 KHÔNG mời v.
// Cận: số đã mời + số bạn còn trong ung ≤ kỷ lục thì không thể tốt hơn — cắt. Thử "mời" trước và chỉ nhận kỷ lục khi
// lớn hơn HẲN, nên tập lớn nhất tìm được đầu tiên là tập nhỏ nhất theo thứ tự từ điển.
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long u64;
int n, m, best = -1;
u64 ke[40], bestSet = 0;
void thu(u64 ung, u64 da, int soDa) {
    if (soDa + __builtin_popcountll(ung) <= best) return;
    if (!ung) { best = soDa; bestSet = da; return; }
    int v = __builtin_ctzll(ung);
    thu(ung & ~ke[v] & ~(1ULL << v), da | (1ULL << v), soDa + 1);   // mời v
    thu(ung & ~(1ULL << v), da, soDa);                                // không mời v
}
int main() {
    freopen("MOIKHACH.INP", "r", stdin);
    freopen("MOIKHACH.OUT", "w", stdout);
    scanf("%d %d", &n, &m);
    for (int k = 0; k < m; k++) { int u, v; scanf("%d %d", &u, &v); u--; v--; ke[u] |= 1ULL << v; ke[v] |= 1ULL << u; }
    thu((1ULL << n) - 1, 0, 0);
    printf("%d\n", best);
    bool dau = true;
    for (int i = 0; i < n; i++) if (bestSet >> i & 1) { printf(dau ? "%d" : " %d", i + 1); dau = false; }
    printf("\n");
}
