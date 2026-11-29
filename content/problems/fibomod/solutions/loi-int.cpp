// LỜI GIẢI SAI: lưu ma trận bằng int — tích hai số dư (tới 10^18) tràn int trước khi lấy %.
#include <bits/stdc++.h>
using namespace std;
const int P = 1000000007;
typedef array<array<int, 2>, 2> MaTran;
MaTran nhan(const MaTran& x, const MaTran& y) {
    MaTran z{};
    for (int i = 0; i < 2; i++) for (int j = 0; j < 2; j++) z[i][j] = (x[i][0] * y[0][j] + x[i][1] * y[1][j]) % P;
    return z;
}
int main() {
    freopen("FIBOMOD.INP", "r", stdin);
    freopen("FIBOMOD.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        MaTran kq = {{{1, 0}, {0, 1}}}, a = {{{1, 1}, {1, 0}}};
        while (n > 0) { if (n & 1) kq = nhan(kq, a); a = nhan(a, a); n >>= 1; }
        printf("%d\n", kq[0][1]);
    }
}
