// Gộp đoạn — sắp xếp theo đầu mút trái. Đi lần lượt, giữ đoạn đang gộp [L, R]:
//   đoạn tiếp theo [l, r] có l <= R (có điểm chung, kể cả chạm) thì gộp: R = max(R, r) — phải lấy max vì đoạn mới
//   có thể nằm lọt trong đoạn đang gộp;
//   ngược lại đoạn đang gộp đã xong (mọi đoạn sau đều bắt đầu sau R), ghi nhận rồi bắt đầu đoạn mới.
// Các đoạn sau khi gộp rời nhau nên tổng độ dài <= 2·10^9, sát giới hạn int: dùng long long.
// O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GOPDOAN.INP", "r", stdin);
    freopen("GOPDOAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<ll, ll>> d(n);
    for (auto& [l, r] : d) scanf("%lld %lld", &l, &r);
    sort(d.begin(), d.end());
    ll soDoan = 0, tong = 0, L = d[0].first, R = d[0].second;
    for (int i = 1; i < n; i++) {
        auto [l, r] = d[i];
        if (l <= R) R = max(R, r);
        else { soDoan++; tong += R - L; L = l; R = r; }
    }
    soDoan++; tong += R - L;
    printf("%lld %lld\n", soDoan, tong);
}
