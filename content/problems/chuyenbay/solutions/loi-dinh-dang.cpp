// LỜI GIẢI SAI: in giờ và phút không có số 0 ở đầu (7:5 thay vì 07:05).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUYENBAY.INP", "r", stdin);
    freopen("CHUYENBAY.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { string t; long long a, d, b; cin >> t >> a >> d >> b;
        long long x = stoi(t.substr(0, 2)) * 60 + stoi(t.substr(3, 2)) + (b - a) * 60 + d;
        long long ngay = x >= 0 ? x / 1440 : -((-x + 1439) / 1440), p = x - ngay * 1440; cout << p / 60 << ":" << p % 60 << " " << ngay << "\n"; }
}
