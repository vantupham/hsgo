// Subtask 1: thử mọi đoạn [l, r] và mọi ngày bỏ (hoặc không bỏ). O(N³).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOXAU.INP", "r", stdin);
    freopen("BOXAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    long long best = LLONG_MIN;
    for (int l = 0; l < n; l++) {
        long long s = 0;
        for (int r = l; r < n; r++) {
            s += a[r];
            best = max(best, s);
            if (r > l) for (int x = l; x <= r; x++) best = max(best, s - a[x]);
        }
    }
    printf("%lld\n", best);
}
