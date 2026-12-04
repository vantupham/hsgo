// Subtask 1 (mọi ngày <= 365): QHĐ theo từng ngày lịch. g[t] = ít nhất để phủ mọi chuyến trong các ngày 1..t; ngày t không đi thì
// g[t] = g[t−1], có đi thì min(g[t−1] + a, g[max(0, t−7)] + b, g[max(0, t−30)] + c). O(ngày lớn nhất).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VETAU.INP", "r", stdin);
    freopen("VETAU.OUT", "w", stdout);
    int n; long long a, b, c; scanf("%d %lld %lld %lld", &n, &a, &b, &c);
    vector<long long> d(n);
    for (auto& x : d) scanf("%lld", &x);
    long long T = d[n - 1];
    vector<long long> g(T + 1, 0);
    vector<char> di(T + 1, 0);
    for (long long x : d) di[x] = 1;
    for (long long t = 1; t <= T; t++) {
        if (!di[t]) { g[t] = g[t - 1]; continue; }
        g[t] = min({g[t - 1] + a, g[max(0LL, t - 7)] + b, g[max(0LL, t - 30)] + c});
    }
    printf("%lld\n", g[T]);
}
