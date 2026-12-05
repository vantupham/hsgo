// Điểm mùa giải — sau mỗi vòng i, điểm xếp hạng = tổng min(i, K) điểm vòng cao nhất trong i vòng đầu.
// Giữ K điểm cao nhất trong một min-heap (đỉnh là điểm NHỎ NHẤT trong nhóm K điểm đang được tính) cùng tổng của chúng.
// Điểm mới x: nếu heap chưa đủ K thì thêm vào; ngược lại chỉ khi x > đỉnh mới bỏ đỉnh và thêm x. O(N log K).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMMUAGIAI.INP", "r", stdin);
    freopen("DIEMMUAGIAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    long long tong = 0;
    string out;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        if ((int)pq.size() < k) { pq.push(x); tong += x; }
        else if (x > pq.top()) { tong += x - pq.top(); pq.pop(); pq.push(x); }
        out += to_string(tong); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
