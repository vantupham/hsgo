// LỜI GIẢI SAI: luôn cộng kích thước khi kết bạn, kể cả khi u và v đã cùng một nhóm (hai gốc trùng nhau) — kích thước nhóm
// bị đếm thừa.
#include <bits/stdc++.h>
using namespace std;
vector<int> cha, sz;
int goc(int u) { return cha[u] == u ? u : cha[u] = goc(cha[u]); }
int main() {
    freopen("NHOMBAN.INP", "r", stdin);
    freopen("NHOMBAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    cha.resize(n + 1); sz.assign(n + 1, 1);
    for (int i = 1; i <= n; i++) cha[i] = i;
    while (q--) {
        int loai, u; scanf("%d %d", &loai, &u);
        if (loai == 1) {
            int v; scanf("%d", &v);
            int a = goc(u), b = goc(v);
            if (a != b) { if (sz[a] < sz[b]) swap(a, b); cha[b] = a; sz[a] += sz[b]; }
            else sz[a] += 1;
        } else if (loai == 2) { int v; scanf("%d", &v); printf("%d\n", goc(u) == goc(v) ? 1 : 0); }
        else printf("%d\n", sz[goc(u)]);
    }
}
