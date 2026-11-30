// Đếm trong đoạn giá trị — sắp xếp dãy một lần. Trong dãy đã sắp xếp, các phần tử thuộc [L, R] nằm liền nhau:
//   bắt đầu ở vị trí đầu tiên có giá trị >= L  (lower_bound(L))
//   kết thúc ngay trước vị trí đầu tiên có giá trị > R  (upper_bound(R))
// Số phần tử = upper_bound(R) − lower_bound(L). Mỗi câu hỏi O(log N), tổng O((N + Q) log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMDOAN.INP", "r", stdin);
    freopen("DEMDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end());
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        printf("%d\n", (int)(upper_bound(a.begin(), a.end(), r) - lower_bound(a.begin(), a.end(), l)));
    }
}
