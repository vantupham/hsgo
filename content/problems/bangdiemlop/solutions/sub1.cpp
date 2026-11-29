// Subtask 1: không có hai bạn cùng tổng điểm — hạng chính là vị trí sau khi sắp xếp.
#include <bits/stdc++.h>
using namespace std;
struct HS { string ten; int t, v, a, s; };
int main() {
    freopen("BANGDIEMLOP.INP", "r", stdin);
    freopen("BANGDIEMLOP.OUT", "w", stdout);
    int n; cin >> n; vector<HS> a(n);
    for (auto& h : a) { cin >> h.ten >> h.t >> h.v >> h.a; h.s = h.t + h.v + h.a; }
    sort(a.begin(), a.end(), [](const HS& x, const HS& y) { return x.s != y.s ? x.s > y.s : x.ten < y.ten; });
    for (int i = 0; i < n; i++) { int m = min({a[i].t, a[i].v, a[i].a});
        string xl = a[i].s >= 24 && m >= 7 ? "GIOI" : a[i].s >= 18 && m >= 5 ? "KHA" : a[i].s >= 15 ? "TB" : "YEU";
        cout << i + 1 << " " << a[i].ten << " " << a[i].s << " " << xl << "\n"; }
}
