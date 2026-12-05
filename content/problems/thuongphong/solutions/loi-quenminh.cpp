// LỜI GIẢI SAI: lấy tổng trên đoạn [tin[u] + 1, tin[u] + sz[u] − 1] — chỉ tính các cấp dưới, quên tiền thưởng của chính u.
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
        else { out += to_string(pre(tin[u] + sz[u] - 1) - pre(tin[u])); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
