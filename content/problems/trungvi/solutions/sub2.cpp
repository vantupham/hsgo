// Subtask 2: mọi trọng số bằng 1 — trung vị thường: sau khi sắp xếp, p = x[(N − 1) / 2] (vị trí giữa, lấy bên trái khi N chẵn).
// SAI khi trọng số khác nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TRUNGVI.INP", "r", stdin);
    freopen("TRUNGVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<ll, ll>> a(n);
    for (auto& [x, w] : a) scanf("%lld %lld", &x, &w);
    sort(a.begin(), a.end());
    ll p = a[(n - 1) / 2].first, tong = 0;
    for (auto [x, w] : a) tong += w * llabs(x - p);
    printf("%lld %lld\n", p, tong);
}
