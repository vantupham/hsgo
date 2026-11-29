// LỜI GIẢI SAI: nhân ba số dư một lúc rồi mới lấy dư: gt[n] · ngh[k] · ngh[n − k] tới 10^27, tràn long long.
// Phải lấy % P sau MỖI phép nhân.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
const int N = 1000000;
ll gt[N + 1], ngh[N + 1];
ll luyThua(ll a, ll b) { ll r = 1; a %= P; while (b) { if (b & 1) r = r * a % P; a = a * a % P; b >>= 1; } return r; }
int main() {
    freopen("TOHOP.INP", "r", stdin);
    freopen("TOHOP.OUT", "w", stdout);
    gt[0] = 1;
    for (int i = 1; i <= N; i++) gt[i] = gt[i - 1] * i % P;
    ngh[N] = luyThua(gt[N], P - 2);
    for (int i = N; i >= 1; i--) ngh[i - 1] = ngh[i] * i % P;
    int q; scanf("%d", &q);
    while (q--) { int n, k; scanf("%d %d", &n, &k); printf("%lld\n", gt[n] * ngh[k] * ngh[n - k] % P); }
}
