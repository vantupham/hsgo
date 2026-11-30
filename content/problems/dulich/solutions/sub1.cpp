// Subtask 1: thử mọi thứ tự ghé các điểm 2..N bằng next_permutation, cộng chi phí cả vòng. O((N − 1)! · N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DULICH.INP", "r", stdin);
    freopen("DULICH.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<ll>> c(n, vector<ll>(n));
    for (auto& r : c) for (auto& x : r) scanf("%lld", &x);
    vector<int> p;
    for (int i = 1; i < n; i++) p.push_back(i);
    ll best = LLONG_MAX;
    do {
        ll t = 0; int u = 0;
        for (int v : p) { t += c[u][v]; u = v; }
        t += c[u][0];
        best = min(best, t);
    } while (next_permutation(p.begin(), p.end()));
    printf("%lld\n", best);
}
