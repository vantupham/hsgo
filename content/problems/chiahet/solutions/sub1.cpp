// Subtask 1: thử mọi tập khác rỗng (N ≤ 20).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAHET.INP", "r", stdin);
    freopen("CHIAHET.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    long long dem = 0;
    for (long long s = 1; s < (1LL << n); s++) {
        long long t = 0;
        for (int i = 0; i < n; i++) if (s >> i & 1) t += a[i];
        if (t % m == 0) dem++;
    }
    printf("%lld\n", dem % 1000000007);
}
