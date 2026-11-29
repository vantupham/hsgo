// LỜI GIẢI SAI: hạ số mũ theo modulo m − 1 như định lý Fermat — chỉ đúng khi m nguyên tố và m không chia hết a.
// Ví dụ 2^4 mod 6 = 4, nhưng 2^(4 mod 5) mod 6 cũng là 4 (may mắn), còn 3^3 mod 4 = 3 khác 3^(3 mod 3) mod 4 = 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll luyThua(ll a, ll e, ll m) { ll r = 1 % m; a %= m; while (e) { if (e & 1) r = r * a % m; a = a * a % m; e >>= 1; } return r; }
int main() {
    freopen("MULON.INP", "r", stdin);
    freopen("MULON.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) {
        ll a, m; string b; cin >> a >> m >> b;
        ll k = max(1LL, m - 1), e = 0;
        for (char c : b) e = (e * 10 + (c - '0')) % k;
        cout << luyThua(a, e, m) << "\n";
    }
}
