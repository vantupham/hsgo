// Subtask 1: thử mọi cách ghép (N ≤ 8): hoán vị các trạm bằng next_permutation.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRAMSAC.INP", "r", stdin);
    freopen("TRAMSAC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> x(n), y(n);
    for (auto& v : x) scanf("%lld", &v);
    for (auto& v : y) scanf("%lld", &v);
    sort(y.begin(), y.end());
    long long best = LLONG_MAX;
    do {
        long long t = 0;
        for (int i = 0; i < n; i++) t += llabs(x[i] - y[i]);
        best = min(best, t);
    } while (next_permutation(y.begin(), y.end()));
    printf("%lld\n", best);
}
