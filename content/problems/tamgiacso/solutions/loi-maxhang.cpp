// LỜI GIẢI SAI: cộng số lớn nhất của mỗi hàng — các số đó có thể không nằm trên cùng một đường đi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAMGIACSO.INP", "r", stdin);
    freopen("TAMGIACSO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long t = 0;
    for (int i = 0; i < n; i++) { long long m = LLONG_MIN; for (int j = 0; j <= i; j++) { long long x; scanf("%lld", &x); m = max(m, x); } t += m; }
    printf("%lld\n", t);
}
