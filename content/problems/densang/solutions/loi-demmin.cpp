// LỜI GIẢI SAI: in số vị trí đạt giá trị nhỏ nhất trong đoạn mà không kiểm tra giá trị nhỏ nhất đó có bằng 0 không — khi mọi
// đoạn đều được chiếu sáng vẫn in ra một số dương.
#include <bits/stdc++.h>
using namespace std;
int n; vector<int> mn, cnt, lz;
void build(int id, int l, int r) {
    mn[id] = 0; cnt[id] = r - l + 1; lz[id] = 0;
    if (l == r) return;
    int m = (l + r) / 2; build(2 * id, l, m); build(2 * id + 1, m + 1, r);
}
void keo(int id) {
    int a = 2 * id, b = 2 * id + 1;
    mn[id] = min(mn[a], mn[b]);
    cnt[id] = (mn[a] == mn[id] ? cnt[a] : 0) + (mn[b] == mn[id] ? cnt[b] : 0);
    mn[id] += lz[id];                                   // lz[id]: phần cộng đã áp lên cả nút nhưng chưa đẩy xuống con
}
void cong(int id, int l, int r, int u, int v, int x) {
    if (v < l || r < u) return;
    if (u <= l && r <= v) { mn[id] += x; lz[id] += x; return; }
    int m = (l + r) / 2;
    cong(2 * id, l, m, u, v, x); cong(2 * id + 1, m + 1, r, u, v, x);
    keo(id);
}
pair<int, int> hoi(int id, int l, int r, int u, int v) {   // (min, số vị trí đạt min) trên [u, v] ∩ [l, r], chưa tính lz của tổ tiên
    if (v < l || r < u) return {INT_MAX, 0};
    if (u <= l && r <= v) return {mn[id], cnt[id]};
    int m = (l + r) / 2;
    auto A = hoi(2 * id, l, m, u, v), B = hoi(2 * id + 1, m + 1, r, u, v);
    int mm = min(A.first, B.first);
    int c = (A.first == mm ? A.second : 0) + (B.first == mm ? B.second : 0);
    return {mm + lz[id], c};
}
int main() {
    freopen("DENSANG.INP", "r", stdin);
    freopen("DENSANG.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    mn.assign(4 * n, 0); cnt.assign(4 * n, 0); lz.assign(4 * n, 0);
    build(1, 1, n);
    string out;
    while (q--) {
        int loai, l, r; scanf("%d %d %d", &loai, &l, &r);
        if (loai == 1) cong(1, 1, n, l, r, 1);
        else if (loai == 2) cong(1, 1, n, l, r, -1);
        else { auto p = hoi(1, 1, n, l, r); out += to_string(p.second); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
