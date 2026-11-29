// Subtask 1: thử p = 1, 2, … và kiểm tra trực tiếp. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUKYXAU.INP", "r", stdin);
    freopen("CHUKYXAU.OUT", "w", stdout);
    string s; cin >> s; int n = s.size();
    for (int p = 1; p <= n; p++) {
        bool ok = true;
        for (int i = p; i < n; i++) if (s[i] != s[i - p]) { ok = false; break; }
        if (ok) { cout << p << "\n"; return 0; }
    }
}
