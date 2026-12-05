// LỜI GIẢI SAI: hiểu "phòng ban" chỉ gồm u và các cấp dưới TRỰC TIẾP của u, bỏ qua cấp dưới gián tiếp.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THUONGPHONG.INP", "r", stdin);
    freopen("THUONGPHONG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> p(n + 1, 0);
    for (int i = 2; i <= n; i++) scanf("%d", &p[i]);
    vector<ll> rieng(n + 1, 0), conTT(n + 1, 0);          // thưởng của chính v; tổng thưởng của các con trực tiếp của v
    while (q--) {
        int loai, u; scanf("%d %d", &loai, &u);
        if (loai == 1) { ll x; scanf("%lld", &x); rieng[u] += x; conTT[p[u]] += x; }
        else printf("%lld\n", rieng[u] + conTT[u]);
    }
}
