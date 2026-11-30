// Đặt trạm — câu hỏi kiểm tra: "có đặt được C trạm mà mọi khoảng cách >= D không?" Sau khi sắp xếp, tham lam:
// đặt trạm đầu ở vị trí nhỏ nhất, mỗi trạm tiếp theo ở vị trí đầu tiên cách trạm trước >= D. Đặt được >= C trạm thì trả lời có.
// (Đặt sớm nhất có thể không bao giờ làm mất cơ hội cho các trạm sau.)
// "Có" với D thì cũng "có" với mọi D nhỏ hơn: tìm D lớn nhất bằng tìm kiếm nhị phân trên [0, max x − min x].
// D = 0 luôn đặt được (chọn C vị trí bất kỳ), nên cận dưới là 0 — có thể là đáp án khi nhiều vị trí trùng nhau. O(N log max x).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, c;
vector<ll> x;
bool datDuoc(ll d) {
    int dem = 1; ll cuoi = x[0];
    for (int i = 1; i < n && dem < c; i++) if (x[i] - cuoi >= d) { dem++; cuoi = x[i]; }
    return dem >= c;
}
int main() {
    freopen("DATTRAM.INP", "r", stdin);
    freopen("DATTRAM.OUT", "w", stdout);
    scanf("%d %d", &n, &c);
    x.resize(n);
    for (auto& v : x) scanf("%lld", &v);
    sort(x.begin(), x.end());
    ll lo = 0, hi = x[n - 1] - x[0];
    while (lo < hi) {
        ll mid = lo + (hi - lo + 1) / 2;
        if (datDuoc(mid)) lo = mid; else hi = mid - 1;
    }
    printf("%lld\n", lo);
}
