// LỜI GIẢI SAI: tìm được một lần xuất hiện thì nhảy qua hết nó (không đếm các lần chồng lấn).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMXUATHIEN.INP", "r", stdin);
    freopen("DEMXUATHIEN.OUT", "w", stdout);
    string t, p; cin >> t >> p; int ans = 0; size_t pos = t.find(p);
    while (pos != string::npos) { ans++; pos = t.find(p, pos + p.size()); }
    cout << ans << "\n";
}
