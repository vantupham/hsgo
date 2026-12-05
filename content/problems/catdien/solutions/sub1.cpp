// Sau mỗi lần cắt, dựng lại DSU từ đầu với mọi đường dây chưa bị cắt và đếm số cụm: O(N + M) mỗi lần cắt.
#include <bits/stdc++.h>
using namespace std;
vector<int> cha;
int goc(int u) { while (cha[u] != u) { cha[u] = cha[cha[u]]; u = cha[u]; } return u; }
int main() {
    freopen("CATDIEN.INP", "r", stdin);
    freopen("CATDIEN.OUT", "w", stdout);
    int n, m, q; scanf("%d %d %d", &n, &m, &q);
    vector<int> U(m + 1), V(m + 1);
    for (int i = 1; i <= m; i++) scanf("%d %d", &U[i], &V[i]);
    vector<char> biCat(m + 1, 0);
    cha.resize(n + 1);
    for (int k = 1; k <= q; k++) {
        int x; scanf("%d", &x); biCat[x] = 1;
        for (int i = 1; i <= n; i++) cha[i] = i;
        int cum = n;
        for (int i = 1; i <= m; i++) if (!biCat[i]) { int a = goc(U[i]), b = goc(V[i]); if (a != b) { cha[a] = b; cum--; } }
        printf("%d\n", cum);
    }
}
