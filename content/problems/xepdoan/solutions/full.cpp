// Xếp đoàn lên xe — N xe đứng theo thứ tự, xe i còn cᵢ chỗ trống. M đoàn khách lần lượt đến; đoàn j có gⱼ người, cả đoàn lên
// xe có số thứ tự NHỎ NHẤT còn ít nhất gⱼ chỗ trống (số chỗ trống của xe đó giảm gⱼ); không có xe nào như vậy thì đoàn không đi.
// Cây phân đoạn lưu số chỗ trống lớn nhất trên mỗi đoạn. Tìm xe: từ gốc, nếu con trái có max ≥ g thì đi xuống trái,
// ngược lại đi xuống phải — tới lá là xe có số nhỏ nhất đủ chỗ. Sau đó trừ chỗ ở lá và cập nhật lại max trên đường đi lên.
// Mỗi đoàn O(log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> mx;
void build(int id, int l, int r, const vector<ll>& c) {
    if (l == r) { mx[id] = c[l]; return; }
    int m = (l + r) / 2;
    build(2 * id, l, m, c); build(2 * id + 1, m + 1, r, c);
    mx[id] = max(mx[2 * id], mx[2 * id + 1]);
}
// trả về số thứ tự xe nhận đoàn g (đã trừ chỗ); gọi khi chắc chắn mx[id] >= g
int xep(int id, int l, int r, ll g) {
    if (l == r) { mx[id] -= g; return l; }
    int m = (l + r) / 2, kq;
    if (mx[2 * id] >= g) kq = xep(2 * id, l, m, g);
    else kq = xep(2 * id + 1, m + 1, r, g);
    mx[id] = max(mx[2 * id], mx[2 * id + 1]);
    return kq;
}
int main() {
    freopen("XEPDOAN.INP", "r", stdin);
    freopen("XEPDOAN.OUT", "w", stdout);
    int m; scanf("%d %d", &n, &m);
    vector<ll> c(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &c[i]);
    mx.assign(4 * n, 0);
    build(1, 1, n, c);
    string out;
    for (int j = 0; j < m; j++) {
        ll g; scanf("%lld", &g);
        int kq = mx[1] >= g ? xep(1, 1, n, g) : 0;
        out += to_string(kq); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
