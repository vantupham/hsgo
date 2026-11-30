// LỜI GIẢI SAI: sắp xếp các cặp (−tần suất, −giá trị) — khóa thứ nhất đúng (tần suất giảm dần) nhưng nhầm dấu ở khóa thứ hai,
// nên các giá trị cùng tần suất ra theo thứ tự GIẢM dần thay vì tăng dần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TANSUAT.INP", "r", stdin);
    freopen("TANSUAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end());
    vector<pair<int, int>> v;                         // (−số lần, −giá trị): nhầm dấu ở khóa thứ hai
    for (int i = 0, j; i < n; i = j) { j = i; while (j < n && a[j] == a[i]) j++; v.push_back({-(j - i), -a[i]}); }
    sort(v.begin(), v.end());
    for (auto [c, x] : v) printf("%d %d\n", -x, -c);
}
