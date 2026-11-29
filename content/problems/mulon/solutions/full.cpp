// Số mũ khổng lồ — đọc B từ trái sang phải như sơ đồ Horner: nếu B = 10·B' + d (d là chữ số cuối) thì
//   a^B = (a^B')^10 · a^d.
// Bắt đầu r = a^0 = 1 (viết 1 % m để m = 1 cho 0), với mỗi chữ số d: r = r^10 · a^d (mod m).
// Mỗi chữ số tốn vài phép nhân: O(tổng số chữ số). Không cần m nguyên tố, không cần hạ số mũ.
// a lấy % m trước; m <= 10^9 nên tích hai số dư < 10^18.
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
        a %= m;
        ll mu[10]; mu[0] = 1 % m;
        for (int d = 1; d < 10; d++) mu[d] = mu[d - 1] * a % m;    // a^0 … a^9
        ll r = 1 % m;
        for (char c : b) r = luyThua(r, 10, m) * mu[c - '0'] % m;
        cout << r << "\n";
    }
}
