// LỜI GIẢI SAI: quên sắp xếp tọa độ — lower_bound và "k nhà đầu ở bên trái" chỉ đúng trên dãy đã sắp xếp.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGKC.INP", "r", stdin);
    freopen("TONGKC.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    vector<ll> P(n + 1, 0);
    for (int i = 0; i < n; i++) P[i + 1] = P[i] + x[i];
    while (q--) {
        ll p; scanf("%lld", &p);
        ll k = lower_bound(x.begin(), x.end(), p) - x.begin();
        printf("%lld\n", k * p - P[k] + (P[n] - P[k]) - (n - k) * p);
    }
}
