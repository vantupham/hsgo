// Bắn bóng bay — bóng thứ i chiếm đoạn [l_i, r_i] trên trục ngang; một mũi tên bắn thẳng đứng ở toạ độ x làm nổ mọi bóng có
// l_i <= x <= r_i. Số mũi tên ít nhất để làm nổ hết bóng.
// Tham lam: sắp theo đầu PHẢI tăng dần. Bóng có r nhỏ nhất bắt buộc phải bị bắn ở một điểm <= r; bắn đúng tại r là tốt nhất (trúng
// mọi bóng mà các điểm nhỏ hơn trúng, và có thể thêm). Lần lượt: bóng nào chưa nổ (l > vị trí mũi tên cuối) thì bắn mũi tên mới ở r
// của nó. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BONGBAY.INP", "r", stdin);
    freopen("BONGBAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> b(n);     // (r, l)
    for (auto& x : b) scanf("%lld %lld", &x.second, &x.first);
    sort(b.begin(), b.end());
    int dem = 0; long long ten = LLONG_MIN;      // vị trí mũi tên vừa bắn
    for (auto& x : b) if (x.second > ten) { dem++; ten = x.first; }
    printf("%d\n", dem);
}
