// Đếm lần xuất hiện (cho phép chồng lấn) — băm xâu theo hai modulo.
// h[i] = mã băm của tiền tố T[0..i-1]; mã băm đoạn T[i..i+m-1] = h[i+m] − h[i]·B^m (mod M), tính trong O(1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M1 = 1000000007, M2 = 998244353, B = 131;
int main() {
    freopen("DEMXUATHIEN.INP", "r", stdin);
    freopen("DEMXUATHIEN.OUT", "w", stdout);
    string t, p; cin >> t >> p;
    int n = t.size(), m = p.size();
    if (m > n) { cout << 0 << "\n"; return 0; }
    vector<ll> h1(n + 1, 0), h2(n + 1, 0), p1(n + 1, 1), p2(n + 1, 1);
    for (int i = 0; i < n; i++) {
        h1[i + 1] = (h1[i] * B + t[i]) % M1; h2[i + 1] = (h2[i] * B + t[i]) % M2;
        p1[i + 1] = p1[i] * B % M1;          p2[i + 1] = p2[i] * B % M2;
    }
    ll g1 = 0, g2 = 0;
    for (char c : p) { g1 = (g1 * B + c) % M1; g2 = (g2 * B + c) % M2; }
    int ans = 0;
    for (int i = 0; i + m <= n; i++) {
        ll x1 = ((h1[i + m] - h1[i] * p1[m]) % M1 + M1) % M1;
        ll x2 = ((h2[i + m] - h2[i] * p2[m]) % M2 + M2) % M2;
        if (x1 == g1 && x2 == g2) ans++;
    }
    cout << ans << "\n";
}
