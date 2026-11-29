// LỜI GIẢI CHẬM: có con trỏ nxt nhưng KHÔNG nén đường đi -> vẫn có thể O(N * M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GHENGOI.INP", "r", stdin);
    freopen("GHENGOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> nxt(m + 2); iota(nxt.begin(), nxt.end(), 0);
    for (int i = 0; i < n; i++) { int p; scanf("%d", &p); int r = p; while (nxt[r] != r) r = nxt[r];
        if (r == m + 1) { printf("-1\n"); continue; } printf("%d\n", r); nxt[r] = r + 1; }
}
