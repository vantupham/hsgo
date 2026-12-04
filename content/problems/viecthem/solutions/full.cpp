// Nhận việc làm thêm — mỗi việc làm trong 1 ngày, việc i phải làm vào một ngày trong 1..d_i, được p_i đồng; mỗi ngày một việc.
// Tham lam: xét việc theo hạn tăng dần, tạm nhận từng việc vào một min-heap tiền công. Nếu số việc đã nhận vượt quá hạn d của
// việc vừa xét (không đủ ngày), bỏ việc ÍT TIỀN nhất trong heap. Tập việc còn lại luôn xếp được (làm theo thứ tự hạn) và là tập
// có tổng tiền lớn nhất. O(N log N). Tổng tới 2·10^14: long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VIECTHEM.INP", "r", stdin);
    freopen("VIECTHEM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> v(n);     // (hạn, tiền)
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.begin(), v.end());
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    long long tong = 0;
    for (auto& x : v) {
        pq.push(x.second); tong += x.second;
        if ((long long)pq.size() > x.first) { tong -= pq.top(); pq.pop(); }   // quá số ngày: bỏ việc rẻ nhất
    }
    printf("%lld\n", tong);
}
