// Thuyền cứu hộ — mỗi thuyền chở tối đa 2 người, tổng cân nặng không quá W; tìm số thuyền ít nhất.
// Tham lam: sắp xếp tăng dần, hai con trỏ nhe (nhẹ nhất còn lại) và nang (nặng nhất còn lại). Người nặng nhất luôn phải đi;
// nếu đi chung được với người nhẹ nhất thì ghép (hoán đổi: trong phương án tối ưu, bạn đi chung của người nặng nhất đổi chỗ
// được với người nhẹ nhất), nếu không thì người nặng nhất không ghép được với ai, đi một mình. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THUYEN.INP", "r", stdin);
    freopen("THUYEN.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    int nhe = 0, nang = n - 1, thuyen = 0;
    while (nhe <= nang) {
        if (nhe < nang && a[nhe] + a[nang] <= W) nhe++;   // ghép người nhẹ nhất với người nặng nhất
        nang--; thuyen++;                                  // người nặng nhất luôn xuống một thuyền
    }
    printf("%d\n", thuyen);
}
