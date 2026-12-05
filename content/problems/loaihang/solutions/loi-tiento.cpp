// LỜI GIẢI SAI: d[i] = số mã khác nhau trong a[1..i], trả lời d[r] − d[l − 1]. Một mã đã có trước l nhưng xuất hiện lại trong
// [l, r] không được đếm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LOAIHANG.INP", "r", stdin);
    freopen("LOAIHANG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> d(n + 1, 0);
    set<int> st;
    for (int i = 1; i <= n; i++) { int x; scanf("%d", &x); st.insert(x); d[i] = st.size(); }
    while (q--) { int l, r; scanf("%d %d", &l, &r); printf("%d\n", d[r] - d[l - 1]); }
}
