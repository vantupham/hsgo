// LỜI GIẢI SAI: dùng lower_bound thay cho upper_bound — khi số tiền vừa đúng bằng tổng tới một chặng,
// hành khách bị tính là không đi được chặng đó.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HANHTRINH.INP", "r", stdin);
    freopen("HANHTRINH.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> P(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); P[i] = P[i - 1] + x; }
    while (q--) {
        int l; ll b; scanf("%d %lld", &l, &b);
        int r = int(lower_bound(P.begin(), P.end(), P[l - 1] + b) - P.begin()) - 1;
        printf("%d\n", max(0, r - (l - 1)));
    }
}
