// Subtask 1: tính sẵn f(0..10⁶) bằng mảng — f[i] chỉ dùng f[i/2] và f[i/3] đã có.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIAHOP.INP", "r", stdin);
    freopen("CHIAHOP.OUT", "w", stdout);
    const int M = 1000000;
    vector<ll> f(M + 1); f[0] = 1;
    for (int i = 1; i <= M; i++) f[i] = f[i / 2] + f[i / 3];
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", f[n]); }
}
