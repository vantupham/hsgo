// LỜI GIẢI SAI: khi đổi số La Mã sang số thường, cộng hết giá trị các ký tự (IV thành 6 thay vì 4).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOLAMA.INP", "r", stdin);
    freopen("SOLAMA.OUT", "w", stdout);
    const int V[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    const string S[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    map<char, int> g = {{'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};
    int q; cin >> q;
    while (q--) { string s; cin >> s;
        if (isdigit((unsigned char)s[0])) { int n = stoi(s); string r; for (int i = 0; i < 13; i++) while (n >= V[i]) { r += S[i]; n -= V[i]; } cout << r << "\n"; }
        else { int r = 0; for (char c : s) r += g[c]; cout << r << "\n"; } }
}
