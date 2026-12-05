// Subtask 1: mảng thường; sửa O(1), hỏi bằng vòng lặp O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHIETTHAP.INP", "r", stdin);
    freopen("NHIETTHAP.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    while (q--) {
        int k, x, y; scanf("%d %d %d", &k, &x, &y);
        if (k == 1) a[x] = y;
        else { int m = INT_MAX; for (int i = x; i <= y; i++) m = min(m, a[i]); printf("%d\n", m); }
    }
}
