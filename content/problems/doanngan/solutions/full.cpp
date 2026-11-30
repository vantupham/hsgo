// Giai đoạn ngắn nhất đạt doanh số — đoạn ngắn nhất có tổng ≥ K, dãy có thể có số âm.
// Tổng đoạn (l, r] = p[r] − p[l]. Duyệt r tăng dần, giữ deque các chỉ số l có p TĂNG dần:
//  – đầu deque: nếu p[r] − p[đầu] ≥ K thì đoạn (đầu, r] đạt; ghi nhận độ dài và BỎ đầu — mọi r sau chỉ cho đoạn dài hơn.
//  – đuôi deque: l có p[l] ≥ p[r] không bao giờ tốt hơn r (r ở sau nên đoạn ngắn hơn, p[r] nhỏ hơn nên tổng lớn hơn) — bỏ.
// Rồi đẩy r vào. Mỗi chỉ số vào/ra một lần: O(N). Không có đoạn nào thì in −1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANNGAN.INP", "r", stdin);
    freopen("DOANNGAN.OUT", "w", stdout);
    int n; ll K; scanf("%d %lld", &n, &K);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    deque<int> dq; int best = INT_MAX;
    for (int r = 0; r <= n; r++) {
        while (!dq.empty() && p[r] - p[dq.front()] >= K) { best = min(best, r - dq.front()); dq.pop_front(); }
        while (!dq.empty() && p[dq.back()] >= p[r]) dq.pop_back();
        dq.push_back(r);
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
