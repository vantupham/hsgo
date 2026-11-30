// LỜI GIẢI SAI: lấy min của mọi p[0..r−1] như bài không có điều kiện độ dài — đoạn tìm được có thể ngắn hơn L.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANDAIL.INP", "r", stdin);
    freopen("DOANDAIL.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    ll mn = p[0], best = LLONG_MIN;
    for (int r = 1; r <= n; r++) {
        if (r >= L) best = max(best, p[r] - mn);
        mn = min(mn, p[r]);
    }
    printf("%lld\n", best);
}
