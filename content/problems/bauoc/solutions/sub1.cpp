// Subtask 1: đếm ước của từng số từ 1 tới N (duyệt theo cặp tới √x). O(N √N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BAUOC.INP", "r", stdin);
    freopen("BAUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        int c = 0;
        for (long long x = 1; x <= n; x++) {
            int d = 0;
            for (long long i = 1; i * i <= x; i++) if (x % i == 0) d += (i * i == x) ? 1 : 2;
            c += d == 3;
        }
        printf("%d\n", c);
    }
}
