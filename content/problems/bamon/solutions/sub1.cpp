// Subtask 1: với mỗi bạn, so với mọi bạn khác — O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BAMON.INP", "r", stdin);
    freopen("BAMON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n), b(n), c(n);
    for (int i = 0; i < n; i++) scanf("%d %d %d", &a[i], &b[i], &c[i]);
    for (int i = 0; i < n; i++) {
        int d = 0;
        for (int j = 0; j < n; j++) if (a[j] < a[i] && b[j] < b[i] && c[j] < c[i]) d++;
        printf("%d%c", d, i + 1 == n ? '\n' : ' ');
    }
}
