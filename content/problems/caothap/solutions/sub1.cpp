// Subtask 1: thử mọi thứ tự xếp hàng (N ≤ 8), kiểm tra k của từng người.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAOTHAP.INP", "r", stdin);
    freopen("CAOTHAP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> h(n), k(n), p(n);
    for (int i = 0; i < n; i++) scanf("%d %d", &h[i], &k[i]);
    iota(p.begin(), p.end(), 0);
    do {
        bool ok = true;
        for (int i = 0; i < n && ok; i++) {
            int c = 0;
            for (int j = 0; j < i; j++) if (h[p[j]] >= h[p[i]]) c++;
            if (c != k[p[i]]) ok = false;
        }
        if (ok) break;
    } while (next_permutation(p.begin(), p.end()));
    for (int i = 0; i < n; i++) printf("%d%c", p[i] + 1, i + 1 < n ? ' ' : '\n');
}
