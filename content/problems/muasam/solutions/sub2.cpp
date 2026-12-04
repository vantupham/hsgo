// Subtask 2: coi mỗi cái là một món riêng của bài cái túi 0/1: O(W · Σ k_i).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUASAM.INP", "r", stdin);
    freopen("MUASAM.OUT", "w", stdout);
    int n, W; scanf("%d %d", &n, &W);
    vector<long long> f(W + 1, 0);
    for (int i = 0; i < n; i++) {
        long long w, v, k; scanf("%lld %lld %lld", &w, &v, &k);
        for (long long t = 0; t < k; t++)
            for (long long c = W; c >= w; c--) f[c] = max(f[c], f[c - w] + v);
    }
    printf("%lld\n", f[W]);
}
