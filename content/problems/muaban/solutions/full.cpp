// Mua thấp bán cao — mỗi ngày được mua MỘT cổ phần, bán MỘT cổ phần (nếu đang có), hoặc không làm gì. Lãi lớn nhất sau N ngày.
// Tham lam "có hối hận": min-heap các giá có thể đã mua. Ngày giá p: nếu có giá q < p trong heap thì bán hôm nay ăn lãi p − q, và
// đẩy p vào heap thêm một lần: nếu sau này gặp giá r > p, "mua lại ở p rồi bán ở r" cộng thêm r − p, tức là đổi ý — bán ở r thay
// vì ở p (q→p rồi p→r = q→r), còn ngày p được trả lại cho một giao dịch khác. Luôn đẩy p một lần cho khả năng mua ở ngày p.
// O(N log N). Lãi tới 1,5·10^14: long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUABAN.INP", "r", stdin);
    freopen("MUABAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    long long lai = 0;
    for (int i = 0; i < n; i++) {
        long long p; scanf("%lld", &p);
        if (!pq.empty() && pq.top() < p) { lai += p - pq.top(); pq.pop(); pq.push(p); }   // bán; p có thể "được mua lại" để đổi ý
        pq.push(p);                                                                     // khả năng mua ở ngày này
    }
    printf("%lld\n", lai);
}
