// Subtask 1: chỉ đổi số thường sang số La Mã.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOLAMA.INP", "r", stdin);
    freopen("SOLAMA.OUT", "w", stdout);
    const int V[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    const string S[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    int q; cin >> q;
    while (q--) { string s; cin >> s; int n = isdigit((unsigned char)s[0]) ? stoi(s) : 0; string r;
        for (int i = 0; i < 13; i++) while (n >= V[i]) { r += S[i]; n -= V[i]; }
        cout << r << "\n"; }
}
