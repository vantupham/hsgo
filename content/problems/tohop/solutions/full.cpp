// Tổ hợp theo modulo P = 10^9 + 7 (số nguyên tố).
// Không thể "chia" sau khi đã lấy dư: (a mod P) / (b mod P) không phải (a / b) mod P.
// Thay phép chia cho b bằng phép nhân với nghịch đảo của b: số b' mà b · b' ≡ 1 (mod P).
// Định lý Fermat nhỏ: b^(P−1) ≡ 1 (mod P) nên b' = b^(P−2) mod P (lũy thừa nhanh).
// Tính sẵn gt[i] = i! mod P và ngh[i] = (i!)^(−1) mod P, rồi C(n, k) = gt[n] · ngh[k] · ngh[n − k].
// ngh[N] tính bằng Fermat một lần, các ngh[i] nhỏ hơn suy ra lùi: ngh[i − 1] = ngh[i] · i.  O(N + Q).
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
    while (q--) {
        int n, k; scanf("%d %d", &n, &k);
        printf("%lld\n", gt[n] * ngh[k] % P * ngh[n - k] % P);
    }
}
