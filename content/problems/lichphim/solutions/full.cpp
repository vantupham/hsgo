// Lịch chiếu phim — chọn nhiều phim nhất, hai phim được xem liền nhau nếu phim trước kết thúc không muộn hơn lúc phim sau bắt đầu.
// Tham lam: sắp xếp theo giờ KẾT THÚC tăng dần, lần lượt nhận phim nào bắt đầu không sớm hơn giờ kết thúc của phim vừa nhận.
// Lập luận hoán đổi: phương án tối ưu bất kỳ có thể thay phim đầu tiên của nó bằng phim kết thúc sớm nhất mà không làm hỏng
// các phim sau (phim kết thúc sớm nhất kết thúc không muộn hơn) — lặp lại cho phần còn lại. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHPHIM.INP", "r", stdin);
    freopen("LICHPHIM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> p(n);                 // (kết thúc, bắt đầu)
    for (auto& x : p) scanf("%d %d", &x.second, &x.first);
    sort(p.begin(), p.end());
    int dem = 0; long long het = LLONG_MIN;      // giờ kết thúc của phim vừa nhận
    for (auto& x : p)
        if (x.second >= het) { dem++; het = x.first; }   // ">=": kết thúc 10 thì phim bắt đầu lúc 10 vẫn xem được
    printf("%d\n", dem);
}
