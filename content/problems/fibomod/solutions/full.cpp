// Fibonacci theo modulo — viết một bước của dãy thành phép nhân ma trận:
//   [F(n+1)]   [1 1] [F(n)  ]                          [1 1]^n   [F(n+1) F(n)  ]
//   [F(n)  ] = [1 0] [F(n−1)]     nên lũy thừa  A = [1 0]   =   [F(n)   F(n−1)]
// A^N tính bằng lũy thừa nhanh như với số (bài Lũy thừa theo modulo), chỉ thay phép nhân số bằng nhân ma trận.
// F(N) là phần tử ở hàng 0, cột 1 (hay hàng 1, cột 0). O(8 · log N) phép nhân mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
typedef array<array<ll, 2>, 2> MaTran;
MaTran nhan(const MaTran& x, const MaTran& y) {
    MaTran z{};
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            z[i][j] = (x[i][0] * y[0][j] + x[i][1] * y[1][j]) % P;   // mỗi tích < 10^18, tổng < 2.1·10^18
    return z;
}
ll fibo(ll n) {
    MaTran kq = {{{1, 0}, {0, 1}}}, a = {{{1, 1}, {1, 0}}};
    while (n > 0) {
        if (n & 1) kq = nhan(kq, a);
        a = nhan(a, a);
        n >>= 1;
    }
    return kq[0][1];
}
int main() {
    freopen("FIBOMOD.INP", "r", stdin);
    freopen("FIBOMOD.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", fibo(n)); }
}
