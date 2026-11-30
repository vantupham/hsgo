// LỜI GIẢI SAI: tăng xᵢ nhưng giữ nguyên các phần tử phía sau — kết quả không phải tổ hợp ngay sau (thậm chí không tăng dần).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TOHOPKE.INP", "r", stdin);
    freopen("TOHOPKE.OUT", "w", stdout);
    ll n; int k, q; scanf("%lld %d %d", &n, &k, &q);
    vector<ll> x(k + 1);
    while (q--) {
        for (int i = 1; i <= k; i++) scanf("%lld", &x[i]);
        int i = k;
        while (i >= 1 && x[i] == n - k + i) i--;
        if (i == 0) { puts("-1"); continue; }
        x[i]++;
        for (int j = 1; j <= k; j++) printf("%lld%c", x[j], j == k ? '\n' : ' ');
    }
}
