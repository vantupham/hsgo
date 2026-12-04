// Subtask 1: thử mọi thứ tự (N ≤ 8) bằng next_permutation, mô phỏng hai máy.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAICONGDOAN.INP", "r", stdin);
    freopen("HAICONGDOAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n), b(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &a[i], &b[i]);
    vector<int> p(n); iota(p.begin(), p.end(), 0);
    long long best = LLONG_MAX;
    do {
        long long ca = 0, cm = 0;
        for (int i : p) { ca += a[i]; cm = max(cm, ca) + b[i]; }
        best = min(best, cm);
    } while (next_permutation(p.begin(), p.end()));
    printf("%lld\n", best);
}
