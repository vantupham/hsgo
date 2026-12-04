// Subtask 1: thử xuất phát ở từng trạm, mô phỏng đi một vòng, dừng ngay khi thiếu xăng. O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VONGXE.INP", "r", stdin);
    freopen("VONGXE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> g(n), c(n);
    for (auto& x : g) scanf("%lld", &x);
    for (auto& x : c) scanf("%lld", &x);
    for (int s = 0; s < n; s++) {
        long long xang = 0; bool ok = true;
        for (int k = 0; k < n && ok; k++) {
            int i = (s + k) % n;
            xang += g[i] - c[i];
            if (xang < 0) ok = false;
        }
        if (ok) { printf("%d\n", s + 1); return 0; }
    }
    puts("-1");
}
