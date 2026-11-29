// Gấp giấy — viết k = 2^t * m (m lẻ). Nếp thứ k là L khi m mod 4 = 1, là U khi m mod 4 = 3.
// (Nếp ở vị trí chẵn 2k giống nếp ở vị trí k; nếp ở vị trí lẻ xen kẽ L, U, L, U, ...)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GAPGIAY.INP", "r", stdin);
    freopen("GAPGIAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    while (q--) {
        unsigned long long k; scanf("%llu", &k);
        while (k % 2 == 0) k /= 2;
        puts(k % 4 == 1 ? "L" : "U");
    }
}
