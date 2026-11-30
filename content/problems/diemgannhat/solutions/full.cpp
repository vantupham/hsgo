// Hai trạm gần nhất — cặp điểm gần nhất bằng chia để trị, O(N log N). Làm việc với BÌNH PHƯƠNG khoảng cách (số nguyên).
// Sắp các điểm theo x. giai(l, r): giải nửa trái, nửa phải (best = kết quả tốt nhất đến giờ), rồi xét cặp vắt qua đường
// chia x = xm: chỉ các điểm có (x − xm)² < best mới có thể tạo cặp tốt hơn (dải giữa). Trong dải, xếp theo y và mỗi điểm
// chỉ so với các điểm phía trên khi (Δy)² < best — mỗi điểm chỉ phải so với vài điểm (tối đa ~7).
// Để có thứ tự theo y mà không sắp lại, giai(l, r) đồng thời TRỘN hai nửa theo y (như merge sort).
// Đệ quy sâu khoảng log₂N tầng. Tọa độ tới 10⁹: Δ² tới 4·10¹⁸, tổng tới 8·10¹⁸ — vẫn vừa long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct D { ll x, y; };
vector<D> p, tam, dai;
ll best = LLONG_MAX;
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
    for (auto& d : p) scanf("%lld %lld", &d.x, &d.y);
    sort(p.begin(), p.end(), [](const D& a, const D& b) { return a.x < b.x; });
    giai(0, n);
    printf("%lld\n", best);
}
