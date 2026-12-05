// Giữ tong[v] = tổng thưởng của cả nhánh v. Thưởng x cho u thì cộng x vào tong của u và mọi cấp trên của u (đi ngược lên giám đốc):
// O(độ cao cây) mỗi lần thưởng, câu hỏi O(1). Nhanh khi cây thấp, chậm khi cây là một chuỗi dài.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THUONGPHONG.INP", "r", stdin);
    freopen("THUONGPHONG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> p(n + 1, 0);
    for (int i = 2; i <= n; i++) scanf("%d", &p[i]);
    vector<ll> tong(n + 1, 0);
    while (q--) {
        int loai, u; scanf("%d %d", &loai, &u);
        if (loai == 1) { ll x; scanf("%lld", &x); for (int v = u; v != 0; v = p[v]) tong[v] += x; }
        else printf("%lld\n", tong[u]);
    }
}
