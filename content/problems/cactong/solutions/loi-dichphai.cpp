// LỜI GIẢI SAI: dịch bitset sai chiều (b >> a): bit s chuyển về s − a thay vì s + a.
#include <bits/stdc++.h>
using namespace std;
const int MAXS = 4000001;
bitset<MAXS> b;
int main() {
    freopen("CACTONG.INP", "r", stdin);
    freopen("CACTONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    b[0] = 1;
    for (int i = 0; i < n; i++) { int a; scanf("%d", &a); b |= b >> a; }
    printf("%d\n", (int)b.count() - 1);
}
