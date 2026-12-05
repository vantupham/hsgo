// Phun thuốc theo đợt — N luống, ban đầu luống i có a_i (đơn vị thuốc). "1 l r v": các luống l..r cùng nhận thêm v; "2 i": hỏi
// lượng thuốc hiện tại của luống i. Các thao tác đan xen nhau.
// Mảng hiệu d: d[l] += v, d[r+1] −= v; giá trị luống i = a_i + (d[1] + … + d[i]). Giữ d trong cây Fenwick: cập nhật O(log N),
// tổng tiền tố O(log N).
#include <bits/stdc++.h>
using namespace std;
int n; vector<long long> t;
void cong(int i, long long v) { for (; i <= n; i += i & -i) t[i] += v; }
long long pre(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
int main() {
    freopen("PHUNTHUOC.INP", "r", stdin);
    freopen("PHUNTHUOC.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    t.assign(n + 1, 0);
    string out;
    while (q--) {
        int k; scanf("%d", &k);
        if (k == 1) { int l, r; long long v; scanf("%d %d %lld", &l, &r, &v); cong(l, v); if (r + 1 <= n) cong(r + 1, -v); }
        else { int i; scanf("%d", &i); out += to_string(a[i] + pre(i)); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
