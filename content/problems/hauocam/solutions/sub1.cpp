// Subtask 1: hàng i đặt ở cột p[i], p là một hoán vị (đã đảm bảo khác hàng, khác cột). Thử mọi hoán vị bằng next_permutation,
// kiểm tra ô cấm và mọi cặp đường chéo. O(N! · N²) — quá chậm khi N = 13.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAUOCAM.INP", "r", stdin);
    freopen("HAUOCAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<string> g(n);
    for (auto& s : g) { char b[20]; scanf("%s", b); s = b; }
    vector<int> p(n); iota(p.begin(), p.end(), 0);
    long long dem = 0;
    do {
        bool ok = true;
        for (int i = 0; i < n && ok; i++) {
            if (g[i][p[i]] == '#') ok = false;
            for (int k = 0; k < i && ok; k++) if (abs(p[i] - p[k]) == i - k) ok = false;
        }
        dem += ok;
    } while (next_permutation(p.begin(), p.end()));
    printf("%lld\n", dem);
}
