// Rải sỏi — bốc t viên ở ô c: mỗi vòng trọn N ô nhận 1 viên => mọi ô nhận t / N viên;
// t % N viên còn lại rơi vào các ô c+1, c+2, ... (vòng tròn). O(N) mỗi lượt thay vì O(t).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("RAISOI.INP", "r", stdin);
    freopen("RAISOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<ll> a(n);
    for (auto& v : a) scanf("%lld", &v);
    while (m--) {
        int c; scanf("%d", &c); c--;
        ll t = a[c]; a[c] = 0;
        ll q = t / n, r = t % n;
        for (int i = 0; i < n; i++) a[i] += q;
        for (ll i = 1; i <= r; i++) a[(c + i) % n]++;
    }
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
