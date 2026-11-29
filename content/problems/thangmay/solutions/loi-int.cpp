// LỜI GIẢI SAI: cộng quãng đường vào biến int — tổng có thể tới 2·10^14.
#include <bits/stdc++.h>
using namespace std;
int tong = 0, doi = 0, vt = 1, cu = 0;
void diToi(int y) { if (y == vt) return; int c = y > vt ? 1 : -1; if (cu && c != cu) doi++; cu = c; tong += abs(y - vt); vt = y; }
int main() {
    freopen("THANGMAY.INP", "r", stdin);
    freopen("THANGMAY.OUT", "w", stdout);
    int h, n; scanf("%d %d", &h, &n);
    for (int i = 0; i < n; i++) { int a, b; scanf("%d %d", &a, &b); diToi(a); diToi(b); }
    printf("%d\n%d\n", tong, doi);
}
