// LỜI GIẢI SAI: hai con trỏ như khi mọi số dương (bài Đoạn ngắn nhất đủ tổng): thêm a[r], trong khi tổng ≥ K thì ghi nhận và
// bỏ a[l]. Khi có số âm, bỏ a[l] âm làm tổng TĂNG, và đoạn tốt có thể bị bỏ qua.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANNGAN.INP", "r", stdin);
    freopen("DOANNGAN.OUT", "w", stdout);
    int n; ll K; scanf("%d %lld", &n, &K);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int best = INT_MAX, l = 0; ll s = 0;
    for (int r = 0; r < n; r++) {
        s += a[r];
        while (l <= r && s >= K) { best = min(best, r - l + 1); s -= a[l++]; }
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
