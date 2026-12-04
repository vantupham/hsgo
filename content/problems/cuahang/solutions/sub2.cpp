// Subtask 2: cái túi trên cây nhưng mỗi lần gộp đều duyệt a, b tới K (không giới hạn theo kích thước cây con): O(N · K²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll AM = LLONG_MIN / 4;
int main() {
    freopen("CUAHANG.INP", "r", stdin);
    freopen("CUAHANG.OUT", "w", stdout);
    int n, K; scanf("%d %d", &n, &K);
    vector<ll> v(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &v[i]);
    vector<vector<int>> con(n + 1);
    { int bo; scanf("%d", &bo); }               // p_1 = 0
    for (int i = 2; i <= n; i++) { int p; scanf("%d", &p); con[p].push_back(i); }
    vector<int> thu = {1};
    for (size_t k = 0; k < thu.size(); k++) for (int c : con[thu[k]]) thu.push_back(c);
    vector<vector<ll>> d(n + 1, vector<ll>(K + 1, AM));
    for (int k = n - 1; k >= 0; k--) {
        int u = thu[k];
        d[u][1] = v[u];
        for (int c : con[u]) {
            vector<ll> nd = d[u];
            for (int a = 1; a <= K; a++)
                for (int b = 1; a + b <= K; b++) nd[a + b] = max(nd[a + b], d[u][a] + d[c][b]);   // AM + AM vẫn rất nhỏ, không tràn
            d[u] = nd;
        }
    }
    printf("%lld\n", d[1][K]);
}
