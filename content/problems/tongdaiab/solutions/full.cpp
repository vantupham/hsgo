// Đoạn lãi nhất có độ dài từ A đến B — max p[r] − p[l] với A ≤ r − l ≤ B (p là mảng cộng dồn, p[0] = 0).
// Cố định r: cần min của p[l] với l thuộc cửa sổ [r − B, r − A]. Khi r tăng, cửa sổ trượt sang phải: thêm l = r − A ở đuôi,
// bỏ các l < r − B ở đầu. Deque giữ các l có p[l] TĂNG dần (l mới có p nhỏ hơn hoặc bằng thì đè các l cũ ở đuôi): đầu deque
// là min. Đáp án có thể âm (mọi số đều âm) — khởi tạo bằng âm vô cùng. O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGDAIAB.INP", "r", stdin);
    freopen("TONGDAIAB.OUT", "w", stdout);
    int n, A, B; scanf("%d %d %d", &n, &A, &B);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    deque<int> dq; ll best = LLONG_MIN;
    for (int r = A; r <= n; r++) {
        int l = r - A;
        while (!dq.empty() && p[dq.back()] >= p[l]) dq.pop_back();
        dq.push_back(l);
        while (dq.front() < r - B) dq.pop_front();
        best = max(best, p[r] - p[dq.front()]);
    }
    printf("%lld\n", best);
}
