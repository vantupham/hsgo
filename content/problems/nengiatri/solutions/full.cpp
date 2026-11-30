// Nén giá trị — sao chép dãy, sắp xếp, xóa các giá trị trùng (unique + erase) được danh sách giá trị khác nhau tăng dần.
// Hạng của x = vị trí của x trong danh sách đó + 1, tìm bằng lower_bound. O(N log N).
// Kỹ thuật này (nén tọa độ) biến các giá trị lớn tới 10^9 thành các số nhỏ 1..N để dùng làm chỉ số mảng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NENGIATRI.INP", "r", stdin);
    freopen("NENGIATRI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    vector<int> v = a;
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    for (int i = 0; i < n; i++) printf("%d%c", (int)(lower_bound(v.begin(), v.end(), a[i]) - v.begin()) + 1, i + 1 == n ? '\n' : ' ');
}
