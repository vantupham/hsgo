// Thưởng theo phòng ban — công ty N người, người 1 là giám đốc, người i (i ≥ 2) có cấp trên trực tiếp pᵢ < i. "1 u x": thưởng
// thêm x cho người u; "2 u": tổng tiền thưởng của u và mọi cấp dưới (trực tiếp hoặc gián tiếp) của u.
// Đánh số lại theo thứ tự duyệt cây: mỗi người u nhận vị trí tin[u] sao cho cả nhánh của u chiếm đúng đoạn liên tiếp
// [tin[u], tin[u] + sz[u] − 1]. Vì pᵢ < i nên không cần DFS: tính sz bằng vòng lặp ngược, rồi xếp con của mỗi người nối tiếp nhau
// ngay sau người đó. Khi đó thưởng là cộng điểm, câu hỏi là tổng đoạn: cây Fenwick. O((N + Q) log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> b;
void cong(int i, ll v) { for (; i <= n; i += i & -i) b[i] += v; }
ll pre(int i) { ll s = 0; for (; i > 0; i -= i & -i) s += b[i]; return s; }
int main() {
    freopen("THUONGPHONG.INP", "r", stdin);
    freopen("THUONGPHONG.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    vector<int> p(n + 1, 0), sz(n + 1, 1), tin(n + 1), dung(n + 1, 0);
    for (int i = 2; i <= n; i++) scanf("%d", &p[i]);
    for (int i = n; i >= 2; i--) sz[p[i]] += sz[i];
    tin[1] = 1;
    for (int i = 2; i <= n; i++) {                     // con i đứng sau người cha và sau các nhánh con đã xếp trước nó
        tin[i] = tin[p[i]] + 1 + dung[p[i]];
        dung[p[i]] += sz[i];
    }
    b.assign(n + 1, 0);
    string out;
    while (q--) {
        int loai, u; scanf("%d %d", &loai, &u);
        if (loai == 1) { ll x; scanf("%lld", &x); cong(tin[u], x); }
        else { out += to_string(pre(tin[u] + sz[u] - 1) - pre(tin[u] - 1)); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
