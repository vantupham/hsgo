// Subtask 1: tính s(n) cho từng n bằng cách duyệt ước theo cặp tới √n. O(N √N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOANHAO.INP", "r", stdin);
    freopen("HOANHAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long a = 0, b = 0, c = 0;
    for (long long x = 1; x <= n; x++) {
        long long t = 0;
        for (long long i = 1; i * i <= x; i++) if (x % i == 0) { t += i; if (i != x / i) t += x / i; }
        t -= x;                                         // bỏ chính x
        if (t < x) a++; else if (t == x) b++; else c++;
    }
    printf("%lld %lld %lld\n", a, b, c);
}
