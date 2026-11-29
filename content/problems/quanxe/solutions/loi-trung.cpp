// LỜI GIẢI SAI: coi K quân xe chiếm K hàng và K cột khác nhau (quên trường hợp hai xe chung hàng/cột).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("QUANXE.INP", "r", stdin);
    freopen("QUANXE.OUT", "w", stdout);
    long long n, k; scanf("%lld %lld", &n, &k);
    printf("%lld\n", (n - k) * (n - k));
}
