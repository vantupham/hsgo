// LỜI GIẢI SAI: gọi lower_bound/upper_bound trên dãy CHƯA sắp xếp — tìm kiếm nhị phân chỉ đúng trên dãy đã sắp xếp.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMDOAN.INP", "r", stdin);
    freopen("DEMDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    while (q--) { int l, r; scanf("%d %d", &l, &r); printf("%d\n", max(0, (int)(upper_bound(a.begin(), a.end(), r) - lower_bound(a.begin(), a.end(), l)))); }
}
