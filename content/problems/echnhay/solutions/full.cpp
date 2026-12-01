// Ếch nhảy qua sông — từ hòn đá i nhảy tới một trong các hòn i + 1, …, i + K; tốn c của mỗi hòn đá đặt chân (kể cả đầu, cuối).
// dp[i] = c[i] + min(dp[i − K], …, dp[i − 1]): min của một cửa sổ trượt độ dài K — deque giữ các chỉ số có dp TĂNG dần
// (chỉ số mới với dp nhỏ hơn hoặc bằng đè các chỉ số cũ ở đuôi), bỏ ở đầu chỉ số < i − K. O(N); tổng tới 10¹⁵: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("ECHNHAY.INP", "r", stdin);
    freopen("ECHNHAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> c(n), dp(n);
    for (auto& x : c) scanf("%lld", &x);
    deque<int> dq;
    dp[0] = c[0]; dq.push_back(0);
    for (int i = 1; i < n; i++) {
        while (dq.front() < i - k) dq.pop_front();
        dp[i] = c[i] + dp[dq.front()];
        while (!dq.empty() && dp[dq.back()] >= dp[i]) dq.pop_back();
        dq.push_back(i);
    }
    printf("%lld\n", dp[n - 1]);
}
