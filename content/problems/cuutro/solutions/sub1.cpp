// Subtask 1 (W ≤ 10^5): cái túi 0/1 thông thường theo khối lượng: f[c] = giá trị lớn nhất với khối lượng ≤ c. O(N · W).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CUUTRO.INP", "r", stdin);
    freopen("CUUTRO.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<long long> f(W + 1, 0);
    for (int i = 0; i < n; i++) {
        long long w, v; scanf("%lld %lld", &w, &v);
        for (long long c = W; c >= w; c--) f[c] = max(f[c], f[c - w] + v);
    }
    printf("%lld\n", f[W]);
}
