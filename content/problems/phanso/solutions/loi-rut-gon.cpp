// LỜI GIẢI SAI: tính đúng nhưng quên rút gọn (1/2 + 1/2 thành 4/4).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("PHANSO.INP", "r", stdin);
    freopen("PHANSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { ll a, b, c, d; char op; cin >> a >> b >> op >> c >> d; ll t, m;
        if (op == '+') { t = a * d + c * b; m = b * d; } else if (op == '-') { t = a * d - c * b; m = b * d; } else if (op == '*') { t = a * c; m = b * d; } else { t = a * d; m = b * c; }
        cout << t << "/" << m << "\n"; }
}
