// Đếm vòng loại người (bài toán Josephus) — gọi f(n) là vị trí (đánh số từ 0) người sống sót khi có n người,
// bắt đầu đếm từ người 0. Sau khi loại người thứ K (vị trí (K-1) mod n), vòng còn n-1 người bắt đầu đếm
// từ vị trí K mod n, nên f(n) = (f(n-1) + K) mod n, với f(1) = 0. Đáp án f(N) + 1.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVONG.INP", "r", stdin);
    freopen("DEMVONG.OUT", "w", stdout);
    long long n, k; scanf("%lld %lld", &n, &k);
    long long f = 0;
    for (long long m = 2; m <= n; m++) f = (f + k) % m;
    printf("%lld\n", f + 1);
}
