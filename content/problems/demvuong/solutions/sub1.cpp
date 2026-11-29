// Subtask 1: duyệt mọi góc trên-trái và mọi kích thước.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVUONG.INP", "r", stdin);
    freopen("DEMVUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n, m; scanf("%d %d", &n, &m);
        long long cnt = 0;
        for (int i = 1; i <= n; i++) for (int j = 1; j <= m; j++)
            for (int s = 1; i + s - 1 <= n && j + s - 1 <= m; s++) cnt++;
        printf("%lld\n", cnt);
    }
}
