// Hành trình tiết kiệm — P[i] = a[1] + … + a[i]. Đi từ chặng l tới hết chặng r tốn P[r] − P[l − 1],
// cần P[r] ≤ P[l − 1] + B. Vì mọi aᵢ ≥ 1 nên P tăng ngặt: r lớn nhất là (upper_bound của P[l − 1] + B) − 1.
// upper_bound (phần tử đầu tiên > giá trị) chứ không phải lower_bound: khi tiền vừa đủ (đúng bằng) vẫn đi được chặng đó.
// P tới 2·10^14 và P[l − 1] + B tới ~1.2·10^15: long long. O((N + Q) log N).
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
        int r = int(upper_bound(P.begin(), P.end(), P[l - 1] + b) - P.begin()) - 1;
        printf("%d\n", r - (l - 1));
    }
}
