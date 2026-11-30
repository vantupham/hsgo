// Subtask 1: tính f(i) bằng cách chia i cho 2 tới khi lẻ, cộng hết. O(N log N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("UOCLELON.INP", "r", stdin);
    freopen("UOCLELON.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        long long s = 0;
        for (long long i = 1; i <= n; i++) { long long x = i; while (x % 2 == 0) x /= 2; s += x; }
        printf("%lld\n", s % 1000000007);
    }
}
