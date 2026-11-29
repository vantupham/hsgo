// LỜI GIẢI SAI: khi có nhiều đoạn dài nhất, lấy đoạn cuối cùng (>= khi so sánh với best).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TANGDAN.INP", "r", stdin);
    freopen("TANGDAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long prev = 0; int len = 0, best = 0, bestStart = 1, start = 1;
    for (int i = 1; i <= n; i++) { long long a; scanf("%lld", &a);
        if (i > 1 && a > prev) len++; else { len = 1; start = i; }
        if (len >= best) { best = len; bestStart = start; } prev = a; }
    printf("%d %d\n", best, bestStart);
}
