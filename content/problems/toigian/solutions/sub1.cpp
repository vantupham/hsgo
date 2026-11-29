// Subtask 1: thử mọi cặp (p, q), đếm cặp có gcd = 1. O(N² log N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TOIGIAN.INP", "r", stdin);
    freopen("TOIGIAN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n; scanf("%d", &n);
        long long c = 0;
        for (int b = 2; b <= n; b++) for (int a = 1; a < b; a++) if (__gcd(a, b) == 1) c++;
        printf("%lld\n", c);
    }
}
