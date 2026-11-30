// LỜI GIẢI SAI: luôn chỉ đếm các cặp KỀ NHAU có hiệu d. Đúng khi d > 0, nhưng khi d = 0 một nhóm 3 trạm trùng nhau
// cho 3 cặp, lời giải chỉ đếm được 2.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GANHAT.INP", "r", stdin);
    freopen("GANHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    sort(x.begin(), x.end());
    ll d = LLONG_MAX, dem = 0;
    for (int i = 0; i + 1 < n; i++) d = min(d, x[i + 1] - x[i]);
    for (int i = 0; i + 1 < n; i++) dem += x[i + 1] - x[i] == d;
    printf("%lld %lld\n", d, dem);
}
