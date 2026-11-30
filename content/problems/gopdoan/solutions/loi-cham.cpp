// LỜI GIẢI SAI: chỉ gộp khi l < R (chồng lên hẳn), bỏ qua trường hợp hai đoạn chỉ chạm nhau ([1, 3] và [3, 5]).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GOPDOAN.INP", "r", stdin);
    freopen("GOPDOAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<ll, ll>> d(n);
    for (auto& [l, r] : d) scanf("%lld %lld", &l, &r);
    sort(d.begin(), d.end());
    ll so = 0, tong = 0, L = d[0].first, R = d[0].second;
    for (int i = 1; i < n; i++) { auto [l, r] = d[i]; if (l < R) R = max(R, r); else { so++; tong += R - L; L = l; R = r; } }
    so++; tong += R - L;
    printf("%lld %lld\n", so, tong);
}
