// Đếm đoạn có tổng K — tổng đoạn [l, r] = p[r] − p[l − 1] = K  ⇔  p[l − 1] = p[r] − K.
// Đi r từ 1 đến N, đếm trong các tiền tố đã gặp (p[0] = 0, …, p[r − 1]) có bao nhiêu cái bằng p[r] − K, bằng map.
// Đếm TRƯỚC rồi mới thêm p[r] vào map: thêm trước thì khi K = 0 sẽ đếm cả "đoạn rỗng" l − 1 = r.
// Tiền tố có thể âm và không đơn điệu nên hai con trỏ không dùng được. Số đoạn tới ~2·10^10: long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMTONGK.INP", "r", stdin);
    freopen("DEMTONGK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    map<ll, int> cnt;
    cnt[0] = 1;
    ll p = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        ll x; scanf("%lld", &x);
        p += x;
        auto it = cnt.find(p - k);
        if (it != cnt.end()) dem += it->second;
        cnt[p]++;
    }
    printf("%lld\n", dem);
}
