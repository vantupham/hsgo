// Hai điểm gần nhất trên đường thẳng — sau khi sắp xếp, cặp gần nhất luôn là hai phần tử KỀ NHAU:
// nếu x < y < z thì z − x = (y − x) + (z − y) không nhỏ hơn hai khoảng kề.
//   d = min các hiệu kề nhau (dùng long long: hiệu tới 2·10^9, sát giới hạn int).
//   d > 0: mọi cặp đạt d đều kề nhau, đếm các cặp kề có hiệu d.
//   d = 0: có các trạm trùng nhau; một nhóm c trạm cùng vị trí cho c·(c − 1)/2 cặp (không chỉ c − 1 cặp kề).
// O(N log N).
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
    ll d = LLONG_MAX;
    for (int i = 0; i + 1 < n; i++) d = min(d, x[i + 1] - x[i]);
    ll dem = 0;
    if (d > 0) { for (int i = 0; i + 1 < n; i++) dem += x[i + 1] - x[i] == d; }
    else {
        for (int i = 0, j; i < n; i = j) {
            j = i; while (j < n && x[j] == x[i]) j++;
            ll c = j - i; dem += c * (c - 1) / 2;
        }
    }
    printf("%lld %lld\n", d, dem);
}
