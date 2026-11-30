// Subtask 1: a, b <= 90 — F(90) ≈ 2.9·10^18 vẫn vừa long long: tính đúng F(a), F(b) rồi lấy gcd.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("UCFIBO.INP", "r", stdin);
    freopen("UCFIBO.OUT", "w", stdout);
    ll f[91]; f[1] = f[2] = 1;
    for (int i = 3; i <= 90; i++) f[i] = f[i - 1] + f[i - 2];
    int q; scanf("%d", &q);
    while (q--) { ll a, b; scanf("%lld %lld", &a, &b); printf("%lld\n", __gcd(f[a], f[b]) % 1000000007); }
}
