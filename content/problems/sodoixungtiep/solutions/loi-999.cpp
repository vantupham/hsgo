// LỜI GIẢI SAI: không xử lý trường hợp nửa trái toàn chữ số 9 — với 999 cộng có nhớ chạy ra ngoài xâu.
#include <bits/stdc++.h>
using namespace std;
string soi(string s) { int n = s.size(); for (int i = 0; i < n / 2; i++) s[n - 1 - i] = s[i]; return s; }
int main() {
    freopen("SODOIXUNGTIEP.INP", "r", stdin);
    freopen("SODOIXUNGTIEP.OUT", "w", stdout);
    string n; cin >> n; string p = soi(n);
    if (p > n) { cout << p << "\n"; return 0; }
    int i = (n.size() - 1) / 2; while (i > 0 && p[i] == '9') { p[i] = '0'; i--; } p[i] = p[i] == '9' ? '0' : p[i] + 1;
    cout << soi(p) << "\n";
}
