// Sắp xếp theo tần suất — hai bước:
//   1. Đếm: sắp xếp dãy, các giá trị bằng nhau đứng liền nhau thành nhóm; mỗi nhóm cho cặp (giá trị, số lần).
//      (Giá trị tới 10^9 và có thể âm nên không dùng mảng đếm theo chỉ số được.)
//   2. Sắp xếp các cặp bằng hàm so sánh nhiều khóa: số lần lớn đứng trước; bằng nhau thì giá trị nhỏ đứng trước.
// O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TANSUAT.INP", "r", stdin);
    freopen("TANSUAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end());
    vector<pair<int, int>> v;                         // (giá trị, số lần)
    for (int i = 0, j; i < n; i = j) { j = i; while (j < n && a[j] == a[i]) j++; v.push_back({a[i], j - i}); }
    sort(v.begin(), v.end(), [](const pair<int, int>& x, const pair<int, int>& y) {
        if (x.second != y.second) return x.second > y.second;
        return x.first < y.first;
    });
    for (auto [x, c] : v) printf("%d %d\n", x, c);
}
