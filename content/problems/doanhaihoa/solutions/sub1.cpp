// Subtask 1: cố định đầu trái, kéo đầu phải với max, min chạy; dừng khi max > 2·min (kéo thêm không cứu được). O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANHAIHOA.INP", "r", stdin);
    freopen("DOANHAIHOA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll kq = 0;
    for (int l = 0; l < n; l++) { ll mx = a[l], mn = a[l]; for (int r = l; r < n; r++) { mx = max(mx, a[r]); mn = min(mn, a[r]); if (mx > 2 * mn) break; kq++; } }
    printf("%lld\n", kq);
}
