// LỜI GIẢI SAI: đúng QHĐ + deque nhưng dp kiểu int — tổng tới 10¹⁵ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef int ll;
int main() {
    freopen("ECHNHAY.INP", "r", stdin);
    freopen("ECHNHAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> c(n), dp(n);
    for (auto& x : c) scanf("%d", &x);
    deque<int> dq;
    dp[0] = c[0]; dq.push_back(0);
    for (int i = 1; i < n; i++) {
        while (dq.front() < i - k) dq.pop_front();
        dp[i] = c[i] + dp[dq.front()];
        while (!dq.empty() && dp[dq.back()] >= dp[i]) dq.pop_back();
        dq.push_back(i);
    }
    printf("%d\n", dp[n - 1]);
}
