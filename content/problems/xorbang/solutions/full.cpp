// Đoạn XOR bằng X — tiền tố XOR: p[i] = a[1] ^ … ^ a[i], p[0] = 0. Vì x ^ x = 0, XOR của đoạn [l, r] là p[r] ^ p[l − 1]
// (phần chung a[1..l − 1] tự triệt tiêu, giống phép trừ ở tổng tiền tố).
// p[r] ^ p[l − 1] = X  ⇔  p[l − 1] = p[r] ^ X. Đếm các tiền tố đã gặp bằng mảng cnt (giá trị < 2^20), nhớ cnt[0] = 1.
// Số đoạn tới N(N + 1)/2 ≈ 2·10^10: long long. O(N + 2^20).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static int cnt[1 << 20];
int main() {
    freopen("XORBANG.INP", "r", stdin);
    freopen("XORBANG.OUT", "w", stdout);
    int n, x; scanf("%d %d", &n, &x);
    cnt[0] = 1;
    int p = 0; ll dem = 0;
    for (int i = 0; i < n; i++) {
        int a; scanf("%d", &a);
        p ^= a;
        dem += cnt[p ^ x];
        cnt[p]++;
    }
    printf("%lld\n", dem);
}
