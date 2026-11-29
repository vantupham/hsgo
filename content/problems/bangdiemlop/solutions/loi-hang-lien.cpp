// LỜI GIẢI SAI: xếp hạng liền (1, 2, 2, 3) thay vì đồng hạng kiểu thi đấu (1, 2, 2, 4).
#include <bits/stdc++.h>
using namespace std;
struct HS { string ten; int t, v, a, s; };
int main() {
    freopen("BANGDIEMLOP.INP", "r", stdin);
    freopen("BANGDIEMLOP.OUT", "w", stdout);
    int n; cin >> n; vector<HS> a(n); for (auto& h : a) { cin >> h.ten >> h.t >> h.v >> h.a; h.s = h.t + h.v + h.a; }
    sort(a.begin(), a.end(), [](const HS& x, const HS& y) { return x.s != y.s ? x.s > y.s : x.ten < y.ten; });
    int hang = 0;
    for (int i = 0; i < n; i++) { if (i == 0 || a[i].s != a[i - 1].s) hang++; int m = min({a[i].t, a[i].v, a[i].a});
        string xl = a[i].s >= 24 && m >= 7 ? "GIOI" : a[i].s >= 18 && m >= 5 ? "KHA" : a[i].s >= 15 ? "TB" : "YEU";
        cout << hang << " " << a[i].ten << " " << a[i].s << " " << xl << "\n"; }
}
