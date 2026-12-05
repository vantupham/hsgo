// Mỗi câu hỏi duyệt cả nhánh của u (bằng ngăn xếp, theo danh sách cấp dưới trực tiếp) và cộng tiền thưởng. O(N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THUONGPHONG.INP", "r", stdin);
    freopen("THUONGPHONG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<vector<int>> con(n + 1);
    for (int i = 2; i <= n; i++) { int p; scanf("%d", &p); con[p].push_back(i); }
    vector<ll> th(n + 1, 0);
    vector<int> st;
    while (q--) {
        int loai, u; scanf("%d %d", &loai, &u);
        if (loai == 1) { ll x; scanf("%lld", &x); th[u] += x; }
        else {
            ll s = 0; st.assign(1, u);
            while (!st.empty()) { int v = st.back(); st.pop_back(); s += th[v]; for (int c : con[v]) st.push_back(c); }
            printf("%lld\n", s);
        }
    }
}
