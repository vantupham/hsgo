// Chia K nhóm tổng bằng nhau — tổng S phải chia hết cho K, mỗi xe chở đúng T = S / K. Quay lui đặt lần lượt từng gói vào một xe
// chưa vượt T. Ba cách cắt nhánh:
//   1) Sắp xếp gói GIẢM DẦN: gói lớn khó xếp nhất, xếp trước thì mâu thuẫn lộ ra sớm.
//   2) Đối xứng: hai xe đang chở cùng khối lượng là như nhau — chỉ thử xe đầu tiên trong số đó (bao gồm các xe còn trống).
//   3) Gói nặng hơn T thì không thể chia.
// Đủ nhanh với N ≤ 16, K ≤ 6.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, k; ll a[20], T, xe[8];
bool thu(int i) {
    if (i == n) return true;
    for (int j = 0; j < k; j++) {
        if (xe[j] + a[i] > T) continue;
        bool trung = false;
        for (int t = 0; t < j; t++) if (xe[t] == xe[j]) { trung = true; break; }
        if (trung) continue;
        xe[j] += a[i];
        if (thu(i + 1)) return true;
        xe[j] -= a[i];
    }
    return false;
}
int main() {
    freopen("CHIADEU.INP", "r", stdin);
    freopen("CHIADEU.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        scanf("%d %d", &n, &k);
        ll S = 0;
        for (int i = 0; i < n; i++) { scanf("%lld", &a[i]); S += a[i]; }
        sort(a, a + n, greater<ll>());
        bool ok = S % k == 0;
        if (ok) { T = S / k; ok = a[0] <= T; }
        if (ok) { fill(xe, xe + k, 0); ok = thu(0); }
        puts(ok ? "CO" : "KHONG");
    }
}
