// LỜI GIẢI SAI: sắp xếp nhưng không xóa giá trị trùng — lower_bound cho vị trí trong dãy CÓ LẶP, nên dãy 10 10 20
// ra hạng 1 1 3 thay vì 1 1 2.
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
    for (int i = 0; i < n; i++) printf("%d%c", (int)(lower_bound(v.begin(), v.end(), a[i]) - v.begin()) + 1, i + 1 == n ? '\n' : ' ');
}
