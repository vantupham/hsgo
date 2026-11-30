// Subtask 1: thử mọi cặp (i, j) — O(N·M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAYDOI.INP", "r", stdin);
    freopen("TAYDOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> a(n), b(m);
    for (auto& x : a) scanf("%lld", &x);
    for (auto& x : b) scanf("%lld", &x);
    long long dem = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (a[i] > b[j]) dem++;
    printf("%lld\n", dem);
}
