// LỜI GIẢI SAI: nhân số ước của từng số: d(T) = d(L) · d(L + 1) · … — chỉ đúng khi các số đôi một nguyên tố cùng nhau.
// Ví dụ 2 · 3 · 4 = 24 có 8 ước, không phải 2 · 2 · 3 = 12.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("UOCTICH.INP", "r", stdin);
    freopen("UOCTICH.OUT", "w", stdout);
    int l, r; scanf("%d %d", &l, &r);
    long long kq = 1;
    for (int v = l; v <= r; v++) {
        int x = v; long long d = 1;
        for (int p = 2; p * p <= x; p++) { int e = 0; while (x % p == 0) { x /= p; e++; } d *= e + 1; }
        if (x > 1) d *= 2;
        kq = kq * d % 1000000007;
    }
    printf("%lld\n", kq);
}
