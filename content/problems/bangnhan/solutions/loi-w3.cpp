// LỜI GIẢI SAI: cố định độ rộng 3 (đúng với bảng cửu chương 9x9 nhưng không đúng nói chung).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGNHAN.INP", "r", stdin);
    freopen("BANGNHAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= m; j++) printf(j == 1 ? "%2d" : " %2d", i * j); printf("\n"); }
}
