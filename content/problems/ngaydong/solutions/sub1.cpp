// Subtask 1: đếm trực tiếp số lượt chứa từng ngày, rồi mỗi câu hỏi duyệt các ngày u..v. O(N · M + N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NGAYDONG.INP", "r", stdin);
    freopen("NGAYDONG.OUT", "w", stdout);
    int n, m, t, q; scanf("%d %d %d %d", &n, &m, &t, &q);
    vector<int> c(n + 1, 0);
    for (int k = 0; k < m; k++) { int l, r; scanf("%d %d", &l, &r); for (int i = l; i <= r; i++) c[i]++; }
    while (q--) {
        int u, v; scanf("%d %d", &u, &v);
        int dem = 0;
        for (int i = u; i <= v; i++) dem += c[i] >= t;
        printf("%d\n", dem);
    }
}
