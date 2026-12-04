// LỜI GIẢI SAI: ghép mỗi ngày bán với ngày mua rẻ nhất trước đó (min-heap) nhưng KHÔNG cho "đổi ý": bán ở p rồi thì ngày p hết vai
// trò. Nếu sau p có giá cao hơn, lẽ ra nên bán ở ngày cao hơn đó.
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
        if (!pq.empty() && pq.top() < p) { lai += p - pq.top(); pq.pop(); }
        else pq.push(p);
    }
    printf("%lld\n", lai);
}
