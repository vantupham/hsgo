// LỜI GIẢI SAI: chỉ thử các p chia hết độ dài (S là đúng k lần lặp lại). Với abcab đáp án là 3, không phải 5.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUKYXAU.INP", "r", stdin);
    freopen("CHUKYXAU.OUT", "w", stdout);
    string s; cin >> s; int n = s.size();
    for (int p = 1; p <= n; p++) { if (n % p) continue; bool ok = true; for (int i = p; i < n; i++) if (s[i] != s[i - p]) { ok = false; break; } if (ok) { cout << p << "\n"; return 0; } }
}
