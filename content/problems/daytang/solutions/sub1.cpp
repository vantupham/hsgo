// Subtask 1: thử mọi dãy con (N ≤ 20).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DAYTANG.INP", "r", stdin);
    freopen("DAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int best = 0;
    for (long long m = 1; m < (1LL << n); m++) {
        long long truoc = LLONG_MIN; bool ok = true; int k = 0;
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { if (a[i] <= truoc) ok = false; truoc = a[i]; k++; }
        if (ok) best = max(best, k);
    }
    printf("%d\n", best);
}
