// Tích điểm thành viên — "1 l r v": cộng v điểm cho mỗi thành viên l..r; "2 l r": tổng điểm của các thành viên l..r.
// Gọi d là mảng hiệu của phần điểm cộng thêm: cộng v trên [l, r] ⇔ d[l] += v, d[r+1] −= v. Khi đó tổng phần cộng thêm của
// các thành viên 1..x là Σ_{i≤x} d[i]·(x − i + 1) = (x + 1)·Σ d[i] − Σ i·d[i]. Hai cây Fenwick giữ Σ d[i] và Σ i·d[i];
// điểm ban đầu lấy từ mảng tổng tiền tố. Mỗi thao tác O(log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> b1, b2;
void cong(vector<ll>& b, int i, ll v) { for (; i <= n; i += i & -i) b[i] += v; }
ll lay(const vector<ll>& b, int i) { ll s = 0; for (; i > 0; i -= i & -i) s += b[i]; return s; }
void congDoan(int l, int r, ll v) {
    cong(b1, l, v); cong(b2, l, v * l);
    if (r + 1 <= n) { cong(b1, r + 1, -v); cong(b2, r + 1, -v * (r + 1)); }
}
vector<ll> P;
ll tienTo(int x) { return P[x] + (x + 1) * lay(b1, x) - lay(b2, x); }
int main() {
    freopen("TICHDIEM.INP", "r", stdin);
    freopen("TICHDIEM.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    P.assign(n + 1, 0); b1.assign(n + 1, 0); b2.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll a; scanf("%lld", &a); P[i] = P[i - 1] + a; }
    string out;
    while (q--) {
        int loai, l, r; scanf("%d %d %d", &loai, &l, &r);
        if (loai == 1) { ll v; scanf("%lld", &v); congDoan(l, r, v); }
        else { out += to_string(tienTo(r) - tienTo(l - 1)); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
