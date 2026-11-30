// Tổng ước lẻ lớn nhất — chia các số 1..N thành hai nhóm:
//   số lẻ i: f(i) = i. Có k = (N + 1) / 2 số lẻ 1, 3, …, 2k − 1, tổng = k².
//   số chẵn i = 2j (j = 1..N/2): f(2j) = f(j). Tổng nhóm này chính là S(N / 2).
// Vậy S(N) = k² + S(N / 2), S(0) = 0. N giảm một nửa mỗi bước: khoảng 60 bước.
// k tới 5·10^17 nên k² tràn long long: lấy k mod P TRƯỚC khi bình phương.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
ll S(ll n) {
    ll kq = 0;
    while (n > 0) {
        ll k = (n + 1) / 2 % P;
        kq = (kq + k * k) % P;
        n /= 2;
    }
    return kq;
}
int main() {
    freopen("UOCLELON.INP", "r", stdin);
    freopen("UOCLELON.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", S(n)); }
}
