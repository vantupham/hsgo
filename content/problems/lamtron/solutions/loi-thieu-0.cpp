// LỜI GIẢI SAI: không thêm chữ số 0 khi X có ít hơn K chữ số thập phân (7 làm tròn 2 chữ số in "7" thay vì "7.00").
#include <bits/stdc++.h>
using namespace std;
string congMot(string s) {
    int i = (int)s.size() - 1;
    while (i >= 0 && s[i] == '9') { s[i] = '0'; i--; }
    if (i < 0) s = "1" + s; else s[i]++;
    return s;
}
int main() {
    freopen("LAMTRON.INP", "r", stdin);
    freopen("LAMTRON.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) {
        string x; int k; cin >> x >> k;
        size_t p = x.find('.');
        string I = x.substr(0, p), F = p == string::npos ? "" : x.substr(p + 1);
        if ((int)F.size() <= k) { cout << x << "\n"; continue; }      // "không có gì để làm tròn"
        string s = I + F.substr(0, k);
        if (F[k] >= '5') s = congMot(s);
        if (k == 0) cout << s << "\n";
        else cout << s.substr(0, s.size() - k) << "." << s.substr(s.size() - k) << "\n";
    }
}
