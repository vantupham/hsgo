// LỜI GIẢI SAI: chỉ kiểm tra mỗi chữ cái của từ xuất hiện trong T đủ số lần, quên điều kiện THỨ TỰ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XAUCON.INP", "r", stdin);
    freopen("XAUCON.OUT", "w", stdout);
    string t; int n; cin >> t >> n; int ct[26] = {0}; for (char c : t) ct[c - 'a']++; int ans = 0;
    for (int k = 0; k < n; k++) { string w; cin >> w; int cw[26] = {0}; bool ok = true; for (char c : w) if (++cw[c - 'a'] > ct[c - 'a']) ok = false; ans += ok; }
    cout << ans << "\n";
}
