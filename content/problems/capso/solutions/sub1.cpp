// Subtask 1: thử mọi cặp i < j. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAPSO.INP", "r", stdin);
    freopen("CAPSO.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    long long ans = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) if (a[i] + a[j] == k) ans++;
    printf("%lld\n", ans);
}
