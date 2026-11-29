// Subtask 2: N <= 1e18, dùng long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUSO.INP", "r", stdin);
    freopen("CHUSO.OUT", "w", stdout);
    long long n; scanf("%lld", &n);
    int cnt = 0, sum = 0;
    do { cnt++; sum += n % 10; n /= 10; } while (n > 0);
    printf("%d %d\n", cnt, sum);
}
