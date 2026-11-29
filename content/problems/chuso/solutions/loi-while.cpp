// LỜI GIẢI SAI (dùng để kiểm tra test): while (n > 0) cho 0 chữ số khi N = 0.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUSO.INP", "r", stdin);
    freopen("CHUSO.OUT", "w", stdout);
    long long n; scanf("%lld", &n);
    int cnt = 0, sum = 0;
    while (n > 0) { cnt++; sum += n % 10; n /= 10; }
    printf("%d %d\n", cnt, sum);
}
