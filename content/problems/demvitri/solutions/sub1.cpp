// Subtask 1: duyệt đoạn [l, r] cho mỗi câu hỏi. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVITRI.INP", "r", stdin);
    freopen("DEMVITRI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    while (q--) { int l, r, x, c = 0; scanf("%d %d %d", &l, &r, &x); for (int i = l; i <= r; i++) c += a[i] == x; printf("%d\n", c); }
}
