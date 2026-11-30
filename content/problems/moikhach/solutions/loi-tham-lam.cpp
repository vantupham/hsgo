// LỜI GIẢI SAI: tham lam — lặp lại: mời bạn còn lại có ÍT cặp không hợp nhất (số nhỏ hơn nếu bằng nhau), loại các bạn
// không hợp với người đó. Thường cho kết quả khá tốt nhưng không luôn lớn nhất (và không luôn nhỏ nhất theo từ điển).
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long u64;
int main() {
    freopen("MOIKHACH.INP", "r", stdin);
    freopen("MOIKHACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<u64> ke(n, 0);
    for (int k = 0; k < m; k++) { int u, v; scanf("%d %d", &u, &v); u--; v--; ke[u] |= 1ULL << v; ke[v] |= 1ULL << u; }
    u64 ung = n == 64 ? ~0ULL : (1ULL << n) - 1, da = 0;
    while (ung) {
        int chon = -1, bac = 1000;
        for (int i = 0; i < n; i++) if (ung >> i & 1) { int b = __builtin_popcountll(ke[i] & ung); if (b < bac) { bac = b; chon = i; } }
        da |= 1ULL << chon; ung &= ~ke[chon] & ~(1ULL << chon);
    }
    printf("%d\n", __builtin_popcountll(da));
    bool dau = true;
    for (int i = 0; i < n; i++) if (da >> i & 1) { printf(dau ? "%d" : " %d", i + 1); dau = false; }
    printf("\n");
}
