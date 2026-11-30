// Subtask 1: duyệt mọi số có N chữ số, kiểm tra các chữ số khác nhau. O(9·10^(N−1) · N) — quá chậm khi N = 10.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MATMA.INP", "r", stdin);
    freopen("MATMA.OUT", "w", stdout);
    int n; ll K; scanf("%d %lld", &n, &K);
    ll lo = 1; for (int i = 1; i < n; i++) lo *= 10;
    ll hi = lo * 10 - 1, dem = 0, nho = -1, lon = -1;
    for (ll x = lo; x <= hi; x++) {
        if (x % K) continue;
        int mask = 0; ll y = x; bool ok = true;
        while (y) { int d = y % 10; if (mask >> d & 1) { ok = false; break; } mask |= 1 << d; y /= 10; }
        if (ok) { dem++; if (nho < 0) nho = x; lon = x; }
    }
    printf("%lld %lld %lld\n", dem, nho, lon);
}
