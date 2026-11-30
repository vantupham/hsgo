// LỜI GIẢI SAI: dùng lower_bound((x, r)) cho đầu cuối — bỏ sót phần tử đúng ở vị trí r (phải là (x, r + 1)).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVITRI.INP", "r", stdin);
    freopen("DEMVITRI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; i++) { scanf("%d", &v[i].first); v[i].second = i + 1; }
    sort(v.begin(), v.end());
    while (q--) { int l, r, x; scanf("%d %d %d", &l, &r, &x); printf("%d\n", (int)(lower_bound(v.begin(), v.end(), make_pair(x, r)) - lower_bound(v.begin(), v.end(), make_pair(x, l)))); }
}
