// LỜI GIẢI SAI: khởi tạo đáp án bằng 0 — khi mọi nhóm đều có tổng âm, in 0 thay vì tổng lớn nhất (âm).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BANTRON.INP", "r", stdin);
    freopen("BANTRON.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> b(2 * n);
    for (int i = 0; i < n; i++) { scanf("%lld", &b[i]); b[i + n] = b[i]; }
    ll s = 0, best = 0;
    for (int i = 0; i < k; i++) s += b[i];
    best = max(best, s);
    for (int i = 1; i < n; i++) { s += b[i + k - 1] - b[i - 1]; best = max(best, s); }
    printf("%lld\n", best);
}
