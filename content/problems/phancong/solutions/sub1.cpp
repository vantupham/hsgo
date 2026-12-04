// Subtask 1: thử mọi cách phân công (hoán vị, N ≤ 8).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHANCONG.INP", "r", stdin);
    freopen("PHANCONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<long long>> c(n, vector<long long>(n));
    for (auto& r : c) for (auto& x : r) scanf("%lld", &x);
    vector<int> p(n); iota(p.begin(), p.end(), 0);
    long long best = LLONG_MAX;
    do {
        long long t = 0;
        for (int i = 0; i < n; i++) t += c[i][p[i]];
        best = min(best, t);
    } while (next_permutation(p.begin(), p.end()));
    printf("%lld\n", best);
}
