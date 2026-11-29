// Xếp khối — thay vì trừ 1 ở mọi cột khi xóa hàng, giữ "độ cao nền" base (số hàng đã xóa).
// cnt[h] = số cột có độ cao tuyệt đối đúng bằng h. Hàng đáy đầy <=> không cột nào có độ cao == base.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPKHOI.INP", "r", stdin);
    freopen("XEPKHOI.OUT", "w", stdout);
    int w, n; scanf("%d %d", &w, &n);
    vector<int> h(w + 1, 0), cnt(n + 2, 0);
    cnt[0] = w;
    int base = 0;
    for (int i = 0; i < n; i++) {
        int c; scanf("%d", &c);
        cnt[h[c]]--; h[c]++; cnt[h[c]]++;
        while (cnt[base] == 0) base++;              // hàng đáy đầy: xóa (tăng nền)
    }
    printf("%d\n", base);
    for (int c = 1; c <= w; c++) printf("%d%c", h[c] - base, c == w ? '\n' : ' ');
}
