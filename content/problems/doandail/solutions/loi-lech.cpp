// LỜI GIẢI SAI: lệch một — đưa p[r − L + 1] vào mn, nên cho phép cả đoạn độ dài L − 1.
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
    for (int r = L; r <= n; r++) {
        mn = min(mn, p[r - L + 1]);
        best = max(best, p[r] - mn);
    }
    printf("%lld\n", best);
}
