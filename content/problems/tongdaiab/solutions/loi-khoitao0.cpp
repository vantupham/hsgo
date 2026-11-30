// LỜI GIẢI SAI: khởi tạo kết quả bằng 0 — khi mọi đoạn đều lỗ (tổng âm) thì in 0 thay vì đoạn lỗ ít nhất.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGDAIAB.INP", "r", stdin);
    freopen("TONGDAIAB.OUT", "w", stdout);
    int n, A, B; scanf("%d %d %d", &n, &A, &B);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    deque<int> dq; ll best = 0;
    for (int r = A; r <= n; r++) {
        int l = r - A;
        while (!dq.empty() && p[dq.back()] >= p[l]) dq.pop_back();
        dq.push_back(l);
        while (dq.front() < r - B) dq.pop_front();
        best = max(best, p[r] - p[dq.front()]);
    }
    printf("%lld\n", best);
}
