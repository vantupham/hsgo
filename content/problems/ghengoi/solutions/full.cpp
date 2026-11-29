// Ghế rạp phim — nxt[x] trỏ tới một ghế >= x; theo nxt tới khi gặp ghế trống (nxt[r] == r).
// Nén đường đi: mọi ghế đã đi qua trỏ thẳng tới ghế trống tìm được. Ghế M+1 là "hết ghế".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GHENGOI.INP", "r", stdin);
    freopen("GHENGOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> nxt(m + 2);
    iota(nxt.begin(), nxt.end(), 0);
    for (int i = 0; i < n; i++) {
        int p; scanf("%d", &p);
        int r = p;
        while (nxt[r] != r) r = nxt[r];                  // tìm ghế trống đầu tiên >= p
        for (int x = p; x != r; ) { int y = nxt[x]; nxt[x] = r; x = y; }   // nén đường đi (không đệ quy)
        if (r == m + 1) { printf("-1\n"); continue; }
        printf("%d\n", r);
        nxt[r] = r + 1;                                  // ghế r đã có người: trỏ sang ghế sau
    }
}
