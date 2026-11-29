// LỜI GIẢI SAI: xếp loại chỉ theo tổng điểm, bỏ điều kiện điểm thấp nhất của từng môn.
#include <bits/stdc++.h>
using namespace std;
struct HS { string ten; int s; };
int main() {
    freopen("BANGDIEMLOP.INP", "r", stdin);
    freopen("BANGDIEMLOP.OUT", "w", stdout);
    int n; cin >> n; vector<HS> a(n); for (auto& h : a) { int t, v, x; cin >> h.ten >> t >> v >> x; h.s = t + v + x; }
    sort(a.begin(), a.end(), [](const HS& x, const HS& y) { return x.s != y.s ? x.s > y.s : x.ten < y.ten; });
    int hang = 0;
    for (int i = 0; i < n; i++) { if (i == 0 || a[i].s != a[i - 1].s) hang = i + 1;
        cout << hang << " " << a[i].ten << " " << a[i].s << " " << (a[i].s >= 24 ? "GIOI" : a[i].s >= 18 ? "KHA" : a[i].s >= 15 ? "TB" : "YEU") << "\n"; }
}
