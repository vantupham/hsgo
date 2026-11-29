// LỜI GIẢI SAI: dùng đúng công thức nhưng quên đổi vị trí từ 0 sang số thứ tự từ 1.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVONG.INP", "r", stdin);
    freopen("DEMVONG.OUT", "w", stdout);
    long long n, k; scanf("%lld %lld", &n, &k); long long f = 0;
    for (long long m = 2; m <= n; m++) f = (f + k) % m;
    printf("%lld\n", f);
}
