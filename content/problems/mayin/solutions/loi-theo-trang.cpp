// LỜI GIẢI SAI: sắp xếp theo số trang (thay vì số lượt cần in).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAYIN.INP", "r", stdin);
    freopen("MAYIN.OUT", "w", stdout);
    int n; long long q; scanf("%d %lld", &n, &q);
    vector<pair<long long,int>> v(n);
    for (int i = 0; i < n; i++) { long long p; scanf("%lld", &p); v[i] = {p, i + 1}; }
    sort(v.begin(), v.end());
    for (int i = 0; i < n; i++) printf("%d%c", v[i].second, i + 1 == n ? '\n' : ' ');
}
