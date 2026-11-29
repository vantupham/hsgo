// Subtask 1: chỉ có phép cộng và phép nhân.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("PHANSO.INP", "r", stdin);
    freopen("PHANSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { ll a, b, c, d; char op; cin >> a >> b >> op >> c >> d;
        ll t = op == '+' ? a * d + c * b : a * c, m = b * d, g = gcd(t, m);
        cout << t / g << "/" << m / g << "\n"; }
}
