// Vòng quay — đánh số lại các ô từ 0 tới N − 1 (ô thứ i là chỉ số i − 1) để phép chia lấy dư dùng được trực tiếp.
// Vị trí mới = (vị trí + k) mod N, với mod luôn cho số trong [0, N): ((x % N) + N) % N vì k có thể âm.
// Lấy k % N trước khi cộng để không tràn (vị trí < N, |k % N| < N).
// Tổng điểm tới 10^5 · 10^9 = 10^14: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("VONGQUAY.INP", "r", stdin);
    freopen("VONGQUAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> v(n);
    for (auto& x : v) scanf("%lld", &x);
    ll vt = 0, tong = 0;                                  // vt: chỉ số từ 0
    for (int j = 0; j < q; j++) {
        ll k; scanf("%lld", &k);
        vt = ((vt + k % n) % n + n) % n;
        tong += v[vt];
    }
    printf("%lld\n", tong);
}
