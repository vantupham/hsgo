// LỜI GIẢI SAI: xử lý riêng "B = 0 thì in 1" — quên rằng 1 mod 1 = 0 (với m = 1 mọi kết quả đều là 0).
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
        if (b == "0") { cout << 1 << "\n"; continue; }
        a %= m; ll mu[10]; mu[0] = 1 % m;
        for (int d = 1; d < 10; d++) mu[d] = mu[d - 1] * a % m;
        ll r = 1 % m;
        for (char c : b) r = luyThua(r, 10, m) * mu[c - '0'] % m;
        cout << r << "\n";
    }
}
