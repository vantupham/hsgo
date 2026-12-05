// LỜI GIẢI SAI: khi u, v kết bạn chỉ gán cha[u] = v (nối thẳng u, không nối GỐC của u). Các bạn cũ của u vẫn treo dưới u
// nhưng nếu u đã có cha thì liên kết cũ bị ghi đè — cả nhóm cũ bị tách khỏi u.
#include <bits/stdc++.h>
using namespace std;
vector<int> cha;
int goc(int u) { while (cha[u] != u) u = cha[u]; return u; }
int main() {
    freopen("NHOMBAN.INP", "r", stdin);
    freopen("NHOMBAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    cha.resize(n + 1);
    for (int i = 1; i <= n; i++) cha[i] = i;
    while (q--) {
        int loai, u; scanf("%d %d", &loai, &u);
        if (loai == 1) { int v; scanf("%d", &v); if (goc(u) != goc(v)) cha[u] = v; }
        else if (loai == 2) { int v; scanf("%d", &v); printf("%d\n", goc(u) == goc(v) ? 1 : 0); }
        else { int r = goc(u), c = 0; for (int i = 1; i <= n; i++) if (goc(i) == r) c++; printf("%d\n", c); }
    }
}
