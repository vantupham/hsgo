// LỜI GIẢI SAI: tham lam theo giá trị trên mỗi đơn vị khối lượng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CUUTRO.INP", "r", stdin);
    freopen("CUUTRO.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<pair<long long, long long>> d(n);     // (w, v)
    for (auto& x : d) scanf("%lld %lld", &x.first, &x.second);
    sort(d.begin(), d.end(), [](auto& a, auto& b) { return a.second * b.first > b.second * a.first; });
    long long con = W, t = 0;
    for (auto& x : d) if (x.first <= con) { con -= x.first; t += x.second; }
    printf("%lld\n", t);
}
