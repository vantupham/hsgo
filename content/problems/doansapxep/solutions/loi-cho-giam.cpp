// LỜI GIẢI SAI: lấy từ chỗ "giảm" đầu tiên (a[i] > a[i+1]) tới chỗ giảm cuối cùng. Nhưng phần tử bên ngoài cũng có thể
// phải vào đoạn: 1 3 5 2 6 4 7 — sắp xếp [5 2 6 4] được 1 3 2 4 5 6 7, vẫn chưa đúng vì 3 > 2.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANSAPXEP.INP", "r", stdin);
    freopen("DOANSAPXEP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int l = -1, r = -1;
    for (int i = 0; i + 1 < n; i++) if (a[i] > a[i + 1]) { if (l < 0) l = i; r = i + 1; }
    if (l < 0) puts("0"); else printf("%d %d\n", l + 1, r + 1);
}
