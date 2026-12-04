// Subtask 1: thử mọi thứ tự (N ≤ 8): next_permutation, O(N! · N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SUAMAY.INP", "r", stdin);
    freopen("SUAMAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> t(n), w(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &t[i], &w[i]);
    vector<int> p(n); iota(p.begin(), p.end(), 0);
    long long best = LLONG_MAX;
    do {
        long long tg = 0, tong = 0;
        for (int i : p) { tg += t[i]; tong += w[i] * tg; }
        best = min(best, tong);
    } while (next_permutation(p.begin(), p.end()));
    printf("%lld\n", best);
}
