// Subtask 1: mỗi kênh bị ghét bởi tối đa 1 người, Q = 1.
// Đi theo mảng nxt; quá M lần chuyển mà chưa dừng thì chắc chắn đang lặp.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIKENH.INP", "r", stdin);
    freopen("DOIKENH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> nxt(m + 1, 0);
    for (int i = 1; i <= n; i++) { int b, a; scanf("%d %d", &b, &a); nxt[b] = a; }
    int q, p; scanf("%d %d", &q, &p);
    int cur = p, k = 0;
    while (nxt[cur] != 0 && k <= m) { cur = nxt[cur]; k++; }
    if (k > m) printf("-1\n"); else printf("%d %d\n", k, cur);
}
