// Subtask 1: với mỗi k, min của mọi cửa sổ dài k bằng deque (O(N)), lấy max — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAXMINCUASO.INP", "r", stdin);
    freopen("MAXMINCUASO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    for (int k = 1; k <= n; k++) {
        deque<int> dq; ll best = -1;
        for (int i = 0; i < n; i++) {
            while (!dq.empty() && a[dq.back()] >= a[i]) dq.pop_back();
            dq.push_back(i);
            if (dq.front() <= i - k) dq.pop_front();
            if (i >= k - 1) best = max(best, a[dq.front()]);
        }
        printf("%lld%c", best, k == n ? '\n' : ' ');
    }
}
