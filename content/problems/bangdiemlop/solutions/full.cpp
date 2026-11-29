// Bảng điểm lớp — ba hàm: tong(), xepLoai(), và phần xếp hạng sau khi sắp xếp.
// Xếp hạng đồng hạng: người đứng thứ i (từ 1) có hạng bằng người trước nếu cùng tổng điểm, ngược lại hạng = i.
#include <bits/stdc++.h>
using namespace std;
struct HS { string ten; int t, v, a; };
int tong(const HS& h) { return h.t + h.v + h.a; }
string xepLoai(const HS& h) {
    int s = tong(h), nhoNhat = min({h.t, h.v, h.a});
    if (s >= 24 && nhoNhat >= 7) return "GIOI";
    if (s >= 18 && nhoNhat >= 5) return "KHA";
    if (s >= 15) return "TB";
    return "YEU";
}
int main() {
    freopen("BANGDIEMLOP.INP", "r", stdin);
    freopen("BANGDIEMLOP.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<HS> a(n);
    for (auto& h : a) cin >> h.ten >> h.t >> h.v >> h.a;
    sort(a.begin(), a.end(), [](const HS& x, const HS& y) {
        if (tong(x) != tong(y)) return tong(x) > tong(y);
        return x.ten < y.ten;
    });
    int hang = 0;
    for (int i = 0; i < n; i++) {
        if (i == 0 || tong(a[i]) != tong(a[i - 1])) hang = i + 1;
        cout << hang << " " << a[i].ten << " " << tong(a[i]) << " " << xepLoai(a[i]) << "\n";
    }
}
