// LỜI GIẢI SAI: đọc X bằng double rồi printf("%.*f"). Máy tính lưu double ở hệ nhị phân và printf
// làm tròn "nửa về số chẵn": 2.5 in ra 2, 0.125 làm tròn 2 chữ số ra 0.12; số dài thì mất chữ số.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LAMTRON.INP", "r", stdin);
    freopen("LAMTRON.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { double x; int k; scanf("%lf %d", &x, &k); printf("%.*f\n", k, x); }
}
