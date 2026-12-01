// LỜI GIẢI SAI: chỉ xét kiểu nhảy "mọi toà giữa thấp hơn" (và nhảy sang toà kề), quên kiểu "mọi toà giữa cao hơn".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHAYTOANHA.INP", "r", stdin);
    freopen("NHAYTOANHA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    vector<int> dp(n, 0), cao, thap;              // cao: chiều cao không tăng từ đáy; thap: không giảm từ đáy
    for (int j = 0; j < n; j++) {
        if (j > 0) dp[j] = dp[j - 1] + 1;
        while (!cao.empty() && h[cao.back()] < h[j]) {
            long long x = h[cao.back()]; cao.pop_back();
            while (!cao.empty() && h[cao.back()] == x) cao.pop_back();
            if (!cao.empty()) dp[j] = min(dp[j], dp[cao.back()] + 1);
        }
        cao.push_back(j); thap.push_back(j);
    }
    printf("%d\n", dp[n - 1]);
}
