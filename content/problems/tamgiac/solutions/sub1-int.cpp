// Subtask 1: cạnh <= 1000, dùng int.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAMGIAC.INP", "r", stdin);
    freopen("TAMGIAC.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) {
        int a, b, c; cin >> a >> b >> c;
        if (a > b) swap(a, b); if (b > c) swap(b, c); if (a > b) swap(a, b);
        if (a + b <= c) cout << "KHONG\n";
        else if (a == c) cout << "DEU\n";
        else if (a == b || b == c) cout << "CAN\n";
        else if (a * a + b * b == c * c) cout << "VUONG\n";
        else cout << "THUONG\n";
    }
}
