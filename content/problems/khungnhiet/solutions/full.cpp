// Biên độ nhiệt theo tuần — tổng (max − min) của mọi cửa sổ K ngày liên tiếp.
// Hai hàng đợi hai đầu (deque) chứa chỉ số: dqMax giữ các ứng viên max với giá trị GIẢM dần từ đầu tới đuôi, dqMin tăng dần.
// Thêm ngày i: bỏ ở ĐUÔI các ngày không bao giờ còn là max (giá trị ≤ a[i]) — chúng cũ hơn và không lớn hơn — rồi đẩy i.
// Bỏ ở ĐẦU ngày đã ra khỏi cửa sổ (chỉ số ≤ i − K). Đầu dqMax là max của cửa sổ. Mỗi ngày vào/ra một lần: O(N).
// Tổng tới 10⁶ · 10⁹: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("KHUNGNHIET.INP", "r", stdin);
    freopen("KHUNGNHIET.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    deque<int> mx, mn;
    ll tong = 0;
    for (int i = 0; i < n; i++) {
        while (!mx.empty() && a[mx.back()] <= a[i]) mx.pop_back();
        while (!mn.empty() && a[mn.back()] >= a[i]) mn.pop_back();
        mx.push_back(i); mn.push_back(i);
        if (mx.front() <= i - k) mx.pop_front();
        if (mn.front() <= i - k) mn.pop_front();
        if (i >= k - 1) tong += a[mx.front()] - a[mn.front()];
    }
    printf("%lld\n", tong);
}
