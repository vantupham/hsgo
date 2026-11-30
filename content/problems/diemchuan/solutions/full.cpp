// Điểm chuẩn — sắp xếp giảm dần, điểm chuẩn c = a[K − 1] (chỉ số từ 0). Số trúng tuyển = số thí sinh có điểm >= c:
// bắt đầu từ K rồi đếm thêm những người phía sau cũng bằng c (đồng điểm với người thứ K). O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMCHUAN.INP", "r", stdin);
    freopen("DIEMCHUAN.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end(), greater<int>());
    int c = a[k - 1], dau = k;
    while (dau < n && a[dau] == c) dau++;
    printf("%d %d\n", c, dau);
}
