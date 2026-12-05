// Doanh thu chi nhánh — mảng N số; thao tác "1 i v": cộng v vào phần tử i; "2 l r": in tổng đoạn [l, r].
// Cây Fenwick (BIT): t[i] giữ tổng của đoạn (i − lowbit(i), i]. Cộng điểm: đi lên i += i & −i; tổng tiền tố: đi xuống i −= i & −i.
// Tổng đoạn = pre(r) − pre(l − 1). Mỗi thao tác O(log N).
#include <bits/stdc++.h>
using namespace std;
int n; vector<long long> t;
void cong(int i, long long v) { for (; i <= n; i += i & -i) t[i] += v; }
long long pre(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
int main() {
    freopen("DOANHTHU.INP", "r", stdin);
    freopen("DOANHTHU.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    t.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) { long long a; scanf("%lld", &a); cong(i, a); }
    string out;
    while (q--) {
        int k; long long x, y; scanf("%d %lld %lld", &k, &x, &y);
        if (k == 1) cong(x, y);
        else { out += to_string(pre(y) - pre(x - 1)); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
