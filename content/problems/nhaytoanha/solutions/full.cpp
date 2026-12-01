// Nhảy giữa các toà nhà — từ toà i nhảy được tới toà j > i nếu j = i + 1, hoặc mọi toà ở giữa THẤP hơn hẳn cả hai, hoặc
// mọi toà ở giữa CAO hơn hẳn cả hai. Số lần nhảy ít nhất từ toà 1 tới toà N: dp[j] = 1 + min dp[i] qua các i nhảy được tới j.
// Các i "mọi toà giữa thấp hơn" là các toà còn lại trong ngăn xếp KHÔNG TĂNG khi xử lý j: mỗi lần bật một nhóm toà cùng chiều
// cao thấp hơn h[j], toà ở đỉnh mới (nếu có) có mọi toà giữa nó và j thấp hơn hẳn cả hai → cập nhật dp[j] từ nó.
// Đối xứng với ngăn xếp KHÔNG GIẢM cho trường hợp "mọi toà giữa cao hơn". Mỗi toà vào/ra mỗi ngăn xếp một lần: O(N).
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
        while (!thap.empty() && h[thap.back()] > h[j]) {
            long long x = h[thap.back()]; thap.pop_back();
            while (!thap.empty() && h[thap.back()] == x) thap.pop_back();
            if (!thap.empty()) dp[j] = min(dp[j], dp[thap.back()] + 1);
        }
        cao.push_back(j); thap.push_back(j);
    }
    printf("%d\n", dp[n - 1]);
}
