// LỜI GIẢI SAI: luôn giao phòng mới (cnt + 1), không dùng lại các phòng khách đã trả.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGTRONG.INP", "r", stdin);
    freopen("PHONGTRONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    int cnt = 0;
    while (q--) {
        char c; scanf(" %c", &c);
        if (c == '+') printf("%d\n", ++cnt); else { int r; scanf("%d", &r); }
    }
}
