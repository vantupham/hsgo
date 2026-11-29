// LỜI GIẢI SAI: đếm số lần xoay và số lần lật riêng rẽ, coi như thứ tự không quan trọng.
#include <bits/stdc++.h>
using namespace std;
typedef vector<string> Img;
Img rotR(const Img& a) { int r = a.size(), c = a[0].size(); Img b(c, string(r, ' ')); for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) b[j][r - 1 - i] = a[i][j]; return b; }
int main() {
    freopen("XOAYANH.INP", "r", stdin);
    freopen("XOAYANH.OUT", "w", stdout);
    int r, c; cin >> r >> c; Img a(r); for (auto& s : a) cin >> s; string ops; cin >> ops;
    int k = 0, h = 0, v = 0;
    for (char o : ops) { if (o == 'R') k++; else if (o == 'L') k += 3; else if (o == 'H') h ^= 1; else v ^= 1; }
    if (h) for (auto& s : a) reverse(s.begin(), s.end());
    if (v) reverse(a.begin(), a.end());
    for (int t = 0; t < k % 4; t++) a = rotR(a);
    for (auto& s : a) cout << s << '\n';
}
