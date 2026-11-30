// LỜI GIẢI SAI: đúng chia để trị nhưng tọa độ và khoảng cách kiểu int — Δx² tới 4·10¹⁸ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef int ll;
struct D { ll x, y; };
vector<D> p, tam, dai;
ll best = INT_MAX;
ll kc(const D& a, const D& b) { ll dx = a.x - b.x, dy = a.y - b.y; return dx * dx + dy * dy; }
void giai(int l, int r) {                 // nửa mở [l, r); sau khi gọi, p[l..r) xếp theo y
    if (r - l <= 1) return;
    int mid = (l + r) / 2; ll xm = p[mid].x;
    giai(l, mid); giai(mid, r);
    merge(p.begin() + l, p.begin() + mid, p.begin() + mid, p.begin() + r, tam.begin() + l,
          [](const D& a, const D& b) { return a.y < b.y; });
    copy(tam.begin() + l, tam.begin() + r, p.begin() + l);
    dai.clear();
    for (int i = l; i < r; i++) {
        ll dx = p[i].x - xm;
        if (dx * dx < best) {
            for (int j = (int)dai.size() - 1; j >= 0; j--) {
                ll dy = p[i].y - dai[j].y;
                if (dy * dy >= best) break;
                best = min(best, kc(p[i], dai[j]));
            }
            dai.push_back(p[i]);
        }
    }
}
int main() {
    freopen("DIEMGANNHAT.INP", "r", stdin);
    freopen("DIEMGANNHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    p.resize(n); tam.resize(n);
    for (auto& d : p) scanf("%d %d", &d.x, &d.y);
    sort(p.begin(), p.end(), [](const D& a, const D& b) { return a.x < b.x; });
    giai(0, n);
    printf("%d\n", best);
}
