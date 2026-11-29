// LỜI GIẢI SAI: chỉ quét từ trái sang phải (quên lây sang bên trái).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LANTRUYEN.INP", "r", stdin);
    freopen("LANTRUYEN.OUT", "w", stdout);
    string s; cin >> s; int n = s.size(), minutes = 0, safe = 0;
    for (int i = 0, d = -1; i < n; i++) {
        if (s[i] == '#') d = -1; else if (s[i] == 'X') d = 0; else if (d >= 0) d++;
        if (s[i] == '.') { if (d < 0) safe++; else minutes = max(minutes, d); }
    }
    cout << minutes << " " << safe << "\n";
}
