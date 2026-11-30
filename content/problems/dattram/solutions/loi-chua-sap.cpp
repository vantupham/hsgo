// LỜI GIẢI SAI: chạy tham lam trên dãy vị trí CHƯA sắp xếp — "vị trí tiếp theo cách trạm trước >= D" không còn ý nghĩa,
// vì vị trí sau có thể nằm bên trái.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DATTRAM.INP", "r", stdin);
    freopen("DATTRAM.OUT", "w", stdout);
    int n, c; scanf("%d %d", &n, &c);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    ll lo = 0, hi = *max_element(x.begin(), x.end()) - *min_element(x.begin(), x.end());
    while (lo < hi) {
        ll mid = lo + (hi - lo + 1) / 2;
        int dem = 1; ll cuoi = x[0];
        for (int i = 1; i < n; i++) if (llabs(x[i] - cuoi) >= mid) { dem++; cuoi = x[i]; }
        if (dem >= c) lo = mid; else hi = mid - 1;
    }
    printf("%lld\n", lo);
}
