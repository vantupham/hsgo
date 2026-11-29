// Subtask 1: cùng múi giờ nên X >= 0 — dùng thẳng / và %. (Sai khi X âm.)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUYENBAY.INP", "r", stdin);
    freopen("CHUYENBAY.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { string t; long long a, d, b; cin >> t >> a >> d >> b;
        long long x = stoi(t.substr(0, 2)) * 60 + stoi(t.substr(3, 2)) + (b - a) * 60 + d;
        long long ngay = x / 1440, p = x % 1440; printf("%02lld:%02lld %lld\n", p / 60, p % 60, ngay); }
}
