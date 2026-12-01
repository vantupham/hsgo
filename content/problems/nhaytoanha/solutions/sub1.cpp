// Subtask 1: QHĐ thẳng — với mỗi i, kéo j sang phải, giữ max và min của các toà ở giữa, kiểm tra điều kiện nhảy. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NHAYTOANHA.INP", "r", stdin);
    freopen("NHAYTOANHA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> h(n);
    for (auto& x : h) scanf("%lld", &x);
    vector<int> dp(n, INT_MAX); dp[0] = 0;
    for (int i = 0; i < n; i++) {
        ll mx = LLONG_MIN, mn = LLONG_MAX;
        for (int j = i + 1; j < n; j++) {
            bool ok = j == i + 1 || mx < min(h[i], h[j]) || mn > max(h[i], h[j]);
            if (ok) dp[j] = min(dp[j], dp[i] + 1);
            mx = max(mx, h[j]); mn = min(mn, h[j]);
        }
    }
    printf("%d\n", dp[n - 1]);
}
