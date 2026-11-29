// Subtask 1: mô phỏng từng phút.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LANTRUYEN.INP", "r", stdin);
    freopen("LANTRUYEN.OUT", "w", stdout);
    string s; cin >> s;
    int n = s.size(), minutes = 0;
    while (true) {
        string t = s; bool changed = false;
        for (int i = 0; i < n; i++) if (s[i] == '.' && ((i > 0 && s[i - 1] == 'X') || (i + 1 < n && s[i + 1] == 'X'))) { t[i] = 'X'; changed = true; }
        if (!changed) break;
        s = t; minutes++;
    }
    cout << minutes << " " << count(s.begin(), s.end(), '.') << "\n";
}
