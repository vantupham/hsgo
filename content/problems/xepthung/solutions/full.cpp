// Chồng thùng hàng — xếp N thùng thành một chồng; thùng i nặng w_i, chịu được s_i. Độ "quá tải" của một thùng = tổng khối
// lượng các thùng nằm trên nó − s_i. Xếp để độ quá tải lớn nhất là nhỏ nhất.
// Hoán đổi hai thùng kề nhau i (trên) và j (dưới), phía trên chúng nặng W: quá tải là W − s_i và W + w_i − s_j; đổi chỗ thì là
// W − s_j và W + w_j − s_i. Để i ở trên không tệ hơn khi w_i + s_i <= w_j + s_j. Vậy sắp theo w + s tăng dần từ trên xuống.
// Đáp án có thể âm; tổng khối lượng tới 2·10^14: long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPTHUNG.INP", "r", stdin);
    freopen("XEPTHUNG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> t(n);     // (w, s)
    for (auto& x : t) scanf("%lld %lld", &x.first, &x.second);
    sort(t.begin(), t.end(), [](auto& a, auto& b) { return a.first + a.second < b.first + b.second; });
    long long tren = 0, kq = LLONG_MIN;
    for (auto& x : t) { kq = max(kq, tren - x.second); tren += x.first; }   // từ trên xuống
    printf("%lld\n", kq);
}
