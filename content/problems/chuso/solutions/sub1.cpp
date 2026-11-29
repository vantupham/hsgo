// Subtask 1: N <= 1e9, dùng int. do-while để N = 0 vẫn có 1 chữ số.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUSO.INP", "r", stdin);
    freopen("CHUSO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    int cnt = 0, sum = 0;
    do { cnt++; sum += n % 10; n /= 10; } while (n > 0);
    printf("%d %d\n", cnt, sum);
}
