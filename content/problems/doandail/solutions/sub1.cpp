// Subtask 1: thử mọi đầu trái, kéo dài r; chỉ ghi nhận khi độ dài ≥ L. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANDAIL.INP", "r", stdin);
    freopen("DOANDAIL.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll best = LLONG_MIN;
    for (int l = 0; l < n; l++) {
        ll s = 0;
        for (int r = l; r < n; r++) { s += a[r]; if (r - l + 1 >= L) best = max(best, s); }
    }
    printf("%lld\n", best);
}
