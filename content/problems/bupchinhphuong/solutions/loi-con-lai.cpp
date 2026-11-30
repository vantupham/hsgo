// LỜI GIẢI SAI: phân tích tới √N nhưng quên thừa số nguyên tố còn lại sau vòng lặp (số mũ 1, phải nhân vào k).
// Ví dụ N = 7: vòng lặp không chạy, in 1 thay vì 7.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BUPCHINHPHUONG.INP", "r", stdin);
    freopen("BUPCHINHPHUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n); ll k = 1;
        for (ll p = 2; p * p <= n; p++) { if (n % p) continue; int e = 0; while (n % p == 0) { n /= p; e++; } if (e % 2) k *= p; }
        printf("%lld\n", k);
    }
}
