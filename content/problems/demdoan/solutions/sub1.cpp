// Subtask 1: với mỗi câu hỏi, duyệt cả dãy. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMDOAN.INP", "r", stdin);
    freopen("DEMDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    while (q--) { int l, r, c = 0; scanf("%d %d", &l, &r); for (int x : a) c += l <= x && x <= r; printf("%d\n", c); }
}
