// DSU không nén đường đi và không gắn theo kích thước: gắn gốc của u vào gốc của v. Cây có thể thành một chuỗi dài N,
// mỗi lần tìm gốc tốn O(N).
#include <bits/stdc++.h>
using namespace std;
vector<int> cha, sz;
int goc(int u) { while (cha[u] != u) u = cha[u]; return u; }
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
            if (a != b) { cha[a] = b; sz[b] += sz[a]; }
        } else if (loai == 2) { int v; scanf("%d", &v); printf("%d\n", goc(u) == goc(v) ? 1 : 0); }
        else printf("%d\n", sz[goc(u)]);
    }
}
