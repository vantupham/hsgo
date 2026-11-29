// Subtask 1: B <= 10^18 vừa long long — lũy thừa nhanh như bài Lũy thừa theo modulo.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll luyThua(ll a, ll e, ll m) { ll r = 1 % m; a %= m; while (e) { if (e & 1) r = r * a % m; a = a * a % m; e >>= 1; } return r; }
int main() {
    freopen("MULON.INP", "r", stdin);
    freopen("MULON.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) { ll a, m; string b; cin >> a >> m >> b; ll e = 0; for (char c : b) e = e * 10 + (c - '0'); cout << luyThua(a, e, m) << "\n"; }
}
