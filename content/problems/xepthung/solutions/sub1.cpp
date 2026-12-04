// Subtask 1: thử mọi thứ tự xếp (N ≤ 8).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPTHUNG.INP", "r", stdin);
    freopen("XEPTHUNG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> w(n), s(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &w[i], &s[i]);
    vector<int> p(n); iota(p.begin(), p.end(), 0);
    long long best = LLONG_MAX;
    do {
        long long tren = 0, kq = LLONG_MIN;
        for (int i : p) { kq = max(kq, tren - s[i]); tren += w[i]; }
        best = min(best, kq);
    } while (next_permutation(p.begin(), p.end()));
    printf("%lld\n", best);
}
