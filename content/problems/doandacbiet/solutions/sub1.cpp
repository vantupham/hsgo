// Subtask 1: thử mọi đoạn, giữ max chạy — O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANDACBIET.INP", "r", stdin);
    freopen("DOANDACBIET.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> p(n);
    for (auto& x : p) scanf("%d", &x);
    long long kq = 0;
    for (int l = 0; l < n; l++) {
        int mx = p[l];
        for (int r = l + 1; r < n; r++) { mx = max(mx, p[r]); if (p[l] + p[r] == mx) kq++; }
    }
    printf("%lld\n", kq);
}
