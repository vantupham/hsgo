// Subtask 1: M <= 1000 — mô phỏng: mỗi sản phẩm tiếp theo là của máy sẽ xong sớm nhất. Giữ thời điểm xong kế tiếp
// của từng máy, lặp M lần chọn máy nhỏ nhất (O(N) mỗi lần). O(N · M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAYSX.INP", "r", stdin);
    freopen("MAYSX.OUT", "w", stdout);
    int n; ll m; scanf("%d %lld", &n, &m);
    vector<ll> t(n), xong(n);
    for (int i = 0; i < n; i++) { scanf("%lld", &t[i]); xong[i] = t[i]; }
    ll T = 0;
    for (ll k = 0; k < m; k++) {
        int b = 0;
        for (int i = 1; i < n; i++) if (xong[i] < xong[b]) b = i;
        T = xong[b]; xong[b] += t[b];
    }
    printf("%lld\n", T);
}
