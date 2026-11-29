// LỜI GIẢI SAI: tính giai thừa theo modulo rồi CHIA như số thường. Khi n >= 13, n! > P nên gt[n] đã bị
// lấy dư; phép chia không còn đúng (thường cũng không chia hết).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
const int N = 1000000;
ll gt[N + 1];
int main() {
    freopen("TOHOP.INP", "r", stdin);
    freopen("TOHOP.OUT", "w", stdout);
    gt[0] = 1;
    for (int i = 1; i <= N; i++) gt[i] = gt[i - 1] * i % P;
    int q; scanf("%d", &q);
    while (q--) { int n, k; scanf("%d %d", &n, &k); printf("%lld\n", gt[n] / (gt[k] * gt[n - k] % P) % P); }
}
