// Subtask 1: kiểm tra từng số trong đoạn bằng hàm laNguyenTo (thử ước tới √x).
#include <bits/stdc++.h>
using namespace std;
bool laNguyenTo(int x) {
    if (x < 2) return false;
    for (int d = 2; d * d <= x; d++) if (x % d == 0) return false;
    return true;
}
int main() {
    freopen("SANGNT.INP", "r", stdin);
    freopen("SANGNT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        int c = 0;
        for (int x = l; x <= r; x++) c += laNguyenTo(x);
        printf("%d\n", c);
    }
}
