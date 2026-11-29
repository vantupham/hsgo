// LỜI GIẢI SAI: bảng chỉ có 7 ký hiệu, không có các cặp trừ — 4 thành IIII, 9 thành VIIII.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOLAMA.INP", "r", stdin);
    freopen("SOLAMA.OUT", "w", stdout);
    const int V[] = {1000, 500, 100, 50, 10, 5, 1}; const string S[] = {"M", "D", "C", "L", "X", "V", "I"};
    int q; cin >> q;
    while (q--) { string s; cin >> s;
        if (isdigit((unsigned char)s[0])) { int n = stoi(s); string r; for (int i = 0; i < 7; i++) while (n >= V[i]) { r += S[i]; n -= V[i]; } cout << r << "\n"; }
        else { int r = 0; for (size_t i = 0; i < s.size(); i++) { int v = 0, w = 0; for (int k = 0; k < 7; k++) { if (S[k][0] == s[i]) v = V[k]; if (i + 1 < s.size() && S[k][0] == s[i + 1]) w = V[k]; } r += v < w ? -v : v; } cout << r << "\n"; } }
}
