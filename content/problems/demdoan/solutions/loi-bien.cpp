// LỜI GIẢI SAI: dùng lower_bound cho cả hai đầu: lower_bound(R) − lower_bound(L) bỏ sót các phần tử BẰNG R.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMDOAN.INP", "r", stdin);
    freopen("DEMDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end());
    while (q--) { int l, r; scanf("%d %d", &l, &r); printf("%d\n", (int)(lower_bound(a.begin(), a.end(), r) - lower_bound(a.begin(), a.end(), l))); }
}
