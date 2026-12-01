// Subtask 1: với mỗi tháp, đi vòng tối đa N − 1 bước — O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THAPVONG.INP", "r", stdin);
    freopen("THAPVONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    for (int i = 0; i < n; i++) {
        int k = 0;
        for (int d = 1; d < n; d++) if (a[(i + d) % n] > a[i]) { k = d; break; }
        printf("%d%c", k, i + 1 == n ? '\n' : ' ');
    }
}
