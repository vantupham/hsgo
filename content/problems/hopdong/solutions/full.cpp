// Nhận hợp đồng — N hợp đồng, hợp đồng i làm từ s_i đến e_i (hai hợp đồng không được chồng thời gian; kết thúc đúng lúc hợp đồng kia
// bắt đầu thì được), trả p_i. Tổng tiền lớn nhất.
// Sắp theo thời điểm kết thúc. f[i] = tốt nhất với i hợp đồng đầu = max(f[i−1] (không nhận i), p_i + f[j]) với j = số hợp đồng kết thúc
// không muộn hơn s_i (tìm bằng upper_bound trên mảng thời điểm kết thúc đã sắp). O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOPDONG.INP", "r", stdin);
    freopen("HOPDONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<array<long long, 3>> h(n);            // (e, s, p)
    for (auto& x : h) scanf("%lld %lld %lld", &x[1], &x[0], &x[2]);
    sort(h.begin(), h.end());
    vector<long long> e(n), f(n + 1, 0);
    for (int i = 0; i < n; i++) e[i] = h[i][0];
    for (int i = 1; i <= n; i++) {
        int j = upper_bound(e.begin(), e.end(), h[i - 1][1]) - e.begin();   // số hợp đồng có e <= s_i
        f[i] = max(f[i - 1], h[i - 1][2] + f[j]);
    }
    printf("%lld\n", f[n]);
}
