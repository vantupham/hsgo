// Phun sương chống nóng — N ô dọc hành lang, ô i cần được phun ít nhất c_i lượt. Mỗi lần bật máy phun đúng L ô liên tiếp (nằm
// trọn trong hành lang), mỗi ô được thêm 1 lượt. Số lần bật ít nhất.
// Tham lam từ trái sang: ô 1 chỉ được phủ bởi lần phun bắt đầu ở ô 1, nên cần đúng c_1 lần bắt đầu ở đó. Tổng quát, khi tới ô i
// mà còn thiếu k lượt, các ô bên trái đã đủ, nên đặt k lần phun bắt đầu CÀNG XA về bên phải càng tốt mà vẫn phủ i: bắt đầu ở i
// (hoặc ở N − L + 1 nếu i quá gần cuối). Mảng hiệu ghi chỗ các lần phun kết thúc: O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHUNSUONG.INP", "r", stdin);
    freopen("PHUNSUONG.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    vector<long long> c(n + 2), het(n + 2, 0);   // het[j]: số lần phun kết thúc ngay trước ô j
    for (int i = 1; i <= n; i++) scanf("%lld", &c[i]);
    long long dang = 0, dem = 0;                  // dang: số lần phun đang phủ ô hiện tại
    for (int i = 1; i <= n; i++) {
        dang -= het[i];
        if (dang < c[i]) {
            long long k = c[i] - dang;
            int bd = min(i, n - L + 1);           // bắt đầu xa nhất về bên phải mà vẫn nằm trong hành lang
            dem += k; dang += k; het[bd + L] += k;
        }
    }
    printf("%lld\n", dem);
}
