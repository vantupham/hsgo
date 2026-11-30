// LỜI GIẢI SAI: lấy P[k][r] làm điểm cuối — khi r không cùng số dư với l (theo k), r nằm trên một chuỗi khác.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static ll P[11][200001];
int main() {
    freopen("BUOCNHAY.INP", "r", stdin);
    freopen("BUOCNHAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    for (int k = 1; k <= 10; k++) for (int i = 1; i <= n; i++) P[k][i] = a[i] + (i > k ? P[k][i - k] : 0);
    while (q--) {
        int l, r, k; scanf("%d %d %d", &l, &r, &k);
        printf("%lld\n", P[k][r] - (l > k ? P[k][l - k] : 0));
    }
}
