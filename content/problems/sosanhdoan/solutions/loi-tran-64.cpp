// LỜI GIẢI SAI: băm bằng unsigned long long và để phép tính TỰ TRÀN (tức là modulo 2^64), không lấy modulo số nguyên tố.
// Nhanh và thường đúng, nhưng xâu Thue–Morse T (độ dài 2048) và xâu "đảo bit" của nó có cùng mã với MỌI cơ số.
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
int main() {
    freopen("SOSANHDOAN.INP", "r", stdin);
    freopen("SOSANHDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    static char s[1000005]; scanf("%s", s);
    const ull B = 131;
    vector<ull> h(n + 1, 0), p(n + 1, 1);
    for (int i = 1; i <= n; i++) { h[i] = h[i - 1] * B + s[i - 1]; p[i] = p[i - 1] * B; }
    while (q--) {
        int a, b, c, d; scanf("%d %d %d %d", &a, &b, &c, &d);
        bool bang = b - a == d - c && h[b] - h[a - 1] * p[b - a + 1] == h[d] - h[c - 1] * p[d - c + 1];
        puts(bang ? "CO" : "KHONG");
    }
}
