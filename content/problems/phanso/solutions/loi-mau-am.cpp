// LỜI GIẢI SAI: tự viết hàm ucln bằng phép %, với tử âm nó trả về số âm, nên mẫu bị âm (vd. 1/-2).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ucln(ll a, ll b) { while (b) { ll t = a % b; a = b; b = t; } return a; }
int main() {
    freopen("PHANSO.INP", "r", stdin);
    freopen("PHANSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { ll a, b, c, d; char op; cin >> a >> b >> op >> c >> d; ll t, m;
        if (op == '+') { t = a * d + c * b; m = b * d; } else if (op == '-') { t = a * d - c * b; m = b * d; } else if (op == '*') { t = a * c; m = b * d; } else { t = a * d; m = b * c; }
        ll g = ucln(t, m); cout << t / g << "/" << m / g << "\n"; }
}
