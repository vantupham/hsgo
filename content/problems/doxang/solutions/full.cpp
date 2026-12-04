// Đổ xăng dọc đường — xe đi 1 km tốn 1 lít, bình không giới hạn. Ghé trạm nào thì đổ hết số xăng trạm đó bán. Tìm số lần ghé
// ít nhất để tới đích D, hoặc -1.
// Tham lam "đổ xăng muộn": cứ chạy tới khi hết xăng (điểm xa nhất `toi` với tới được). Mọi trạm nằm trong [0, toi] đều có thể đã
// ghé; nếu chưa tới đích thì BẮT BUỘC phải ghé thêm một trạm trong số đó — chọn trạm có NHIỀU xăng nhất (coi như đã ghé nó từ
// trước). Dùng max-heap chứa xăng của các trạm đã chạy qua. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOXANG.INP", "r", stdin);
    freopen("DOXANG.OUT", "w", stdout);
    int n; long long D, F; scanf("%d %lld %lld", &n, &D, &F);
    vector<pair<long long, long long>> tr(n);    // (vị trí, số lít)
    for (auto& x : tr) scanf("%lld %lld", &x.first, &x.second);
    sort(tr.begin(), tr.end());
    priority_queue<long long> pq;
    long long toi = F; int i = 0, dem = 0;
    while (toi < D) {
        while (i < n && tr[i].first <= toi) pq.push(tr[i++].second);   // trạm tới được với số xăng hiện có (kể cả vừa hết xăng)
        if (pq.empty()) { puts("-1"); return 0; }
        toi += pq.top(); pq.pop(); dem++;
    }
    printf("%d\n", dem);
}
