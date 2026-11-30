// LỜI GIẢI SAI: mảng tiền tố kiểu int — tổng các tọa độ tới 3·10^14.
// (Phép cộng viết qua unsigned để mô phỏng tràn số mà không phụ thuộc trình dịch.)
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGKC.INP", "r", stdin);
    freopen("TONGKC.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    sort(x.begin(), x.end());
    vector<int> P(n + 1, 0);
    for (int i = 0; i < n; i++) P[i + 1] = (int)((unsigned)P[i] + (unsigned)x[i]);
    while (q--) {
        ll p; scanf("%lld", &p);
        ll k = lower_bound(x.begin(), x.end(), p) - x.begin();
        printf("%lld\n", k * p - P[k] + ((ll)P[n] - P[k]) - (n - k) * p);
    }
}
