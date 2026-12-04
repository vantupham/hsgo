// LỜI GIẢI SAI: tham lam theo giá trị trên mỗi đơn vị khối lượng (đúng với cái túi phân số, sai khi không được lấy một phần món đồ).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAITUI.INP", "r", stdin);
    freopen("CAITUI.OUT", "w", stdout);
    int n, W; scanf("%d %d", &n, &W);
    vector<pair<long long, long long>> d(n);     // (w, v)
    for (auto& x : d) scanf("%lld %lld", &x.first, &x.second);
    sort(d.begin(), d.end(), [](auto& a, auto& b) { return a.second * b.first > b.second * a.first; });
    long long con = W, t = 0;
    for (auto& x : d) if (x.first <= con) { con -= x.first; t += x.second; }
    printf("%lld\n", t);
}
