// Trồng cây dọc đường — N vị trí, trồng ở vị trí i được a_i điểm (có thể âm). Chọn ĐÚNG K vị trí, không hai vị trí nào kề nhau, tổng
// lớn nhất.
// Tham lam có hối hận: mỗi bước chọn vị trí có giá trị lớn nhất (max-heap). Khi chọn i với hai hàng xóm l, r còn lại, thay ba nút
// l, i, r bằng một nút mang giá trị a_l + a_r − a_i: chọn nút này về sau nghĩa là "bỏ i, lấy cả l và r" (thêm đúng một vị trí).
// Danh sách liên kết hai chiều giữ các nút còn lại; hai đầu là lính canh giá trị rất nhỏ (không được chọn). O((N + K) log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll NEG = -100000000000000000LL;            // -1e17: nhỏ hơn hẳn mọi tổng thật (|tổng| <= 2·10^14)
int main() {
    freopen("TRONGCAY.INP", "r", stdin);
    freopen("TRONGCAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> v(n + 2);
    vector<int> L(n + 2), R(n + 2);
    vector<char> xoa(n + 2, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &v[i]);
    v[0] = v[n + 1] = NEG;
    for (int i = 0; i <= n + 1; i++) { L[i] = max(0, i - 1); R[i] = min(n + 1, i + 1); }
    priority_queue<pair<ll, int>> pq;
    for (int i = 1; i <= n; i++) pq.push({v[i], i});
    ll tong = 0;
    for (int t = 0; t < k; t++) {
        while (xoa[pq.top().second] || pq.top().first != v[pq.top().second]) pq.pop();   // bỏ bản ghi cũ
        int i = pq.top().second; pq.pop();
        tong += v[i];
        int l = L[i], r = R[i];
        v[i] = max(NEG, v[l] + v[r] - v[i]);       // nút gộp: "đổi ý" lấy l và r thay cho i
        xoa[l] = xoa[r] = 1;
        L[i] = L[l]; R[i] = R[r];
        R[L[i]] = i; L[R[i]] = i;
        pq.push({v[i], i});
    }
    printf("%lld\n", tong);
}
