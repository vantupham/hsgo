// LỜI GIẢI SAI: chỉ xét các nhóm nằm gọn trong 1..N, quên các nhóm vòng qua ghế N sang ghế 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BANTRON.INP", "r", stdin);
    freopen("BANTRON.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll s = 0;
    for (int i = 0; i < k; i++) s += a[i];
    ll best = s;
    for (int i = k; i < n; i++) { s += a[i] - a[i - k]; best = max(best, s); }
    printf("%lld\n", best);
}
