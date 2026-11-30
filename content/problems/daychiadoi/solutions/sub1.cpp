// Subtask 1: tính sẵn f(0..10⁶) bằng mảng theo đúng định nghĩa — O(max N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DAYCHIADOI.INP", "r", stdin);
    freopen("DAYCHIADOI.OUT", "w", stdout);
    const int M = 1000001;
    vector<ll> f(M + 1); f[0] = 0; f[1] = 1;
    for (int i = 2; i <= M; i++) f[i] = i % 2 == 0 ? f[i / 2] : f[i / 2] + f[i / 2 + 1];
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", f[n]); }
}
