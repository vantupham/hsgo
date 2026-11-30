// Chia ba phần bằng nhau — tổng cả dải S phải chia hết cho 3; gọi T = S / 3. Cắt sau ô i và sau ô j (1 ≤ i < j ≤ N − 1)
// được ba phần bằng nhau ⇔ p[i] = T và p[j] = 2T (phần ba tự động bằng S − 2T = T).
// Đi j từ 1 đến N − 1: nếu p[j] = 2T thì cộng số i < j đã gặp có p[i] = T; SAU ĐÓ mới tính p[j] vào bộ đếm
// (thứ tự này giữ i < j khi T = 0, lúc đó 2T = T). Dừng ở N − 1 để phần ba không rỗng.
// Toàn số 0: ~N²/2 ≈ 1.25·10^11 cách — long long. O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIABA.INP", "r", stdin);
    freopen("CHIABA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    ll S = p[n];
    if (S % 3 != 0) { printf("0\n"); return 0; }
    ll T = S / 3, dem = 0, cnt = 0;
    for (int j = 1; j <= n - 1; j++) {
        if (p[j] == 2 * T) dem += cnt;
        if (p[j] == T) cnt++;
    }
    printf("%lld\n", dem);
}
