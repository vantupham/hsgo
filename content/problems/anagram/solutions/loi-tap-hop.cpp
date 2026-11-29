// LỜI GIẢI SAI: chỉ so sánh TẬP các chữ cái có mặt, không so số lần (vd. "aab" và "abb" bị coi là đảo chữ).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ANAGRAM.INP", "r", stdin);
    freopen("ANAGRAM.OUT", "w", stdout);
    string s, t; cin >> s >> t; int m = s.size(), n = t.size();
    array<bool, 26> ps{}; for (char c : s) ps[c - 'a'] = true; long long ans = 0;
    for (int i = 0; i + m <= n; i++) { array<bool, 26> pw{}; for (int j = i; j < i + m; j++) pw[t[j] - 'a'] = true; if (pw == ps) ans++; }
    cout << ans << "\n";
}
