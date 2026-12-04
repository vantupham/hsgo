// Subtask 1: thử mọi dãy con (N ≤ 15).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMDAYTANG.INP", "r", stdin);
    freopen("DEMDAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    long long dem = 0;
    for (long long m = 1; m < (1LL << n); m++) {
        long long tr = LLONG_MIN; bool ok = true;
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { if (a[i] <= tr) ok = false; tr = a[i]; }
        if (ok) dem++;
    }
    printf("%lld\n", dem % 1000000007);
}
