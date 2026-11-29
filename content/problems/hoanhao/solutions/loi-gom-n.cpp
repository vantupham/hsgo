// LỜI GIẢI SAI: sàng bắt đầu từ j = i (cộng cả chính n vào tổng ước) nhưng vẫn so với n — thực chất so σ(n) với n
// nên mọi số n > 1 đều thành "số dư".
#include <bits/stdc++.h>
using namespace std;
const int M = 10000000;
int s[M + 1];
int main() {
    freopen("HOANHAO.INP", "r", stdin);
    freopen("HOANHAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++) for (int j = i; j <= n; j += i) s[j] += i;
    long long a = 0, b = 0, c = 0;
    for (int x = 1; x <= n; x++) { if (s[x] < x) a++; else if (s[x] == x) b++; else c++; }
    printf("%lld %lld %lld\n", a, b, c);
}
