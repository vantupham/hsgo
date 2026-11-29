// LỜI GIẢI SAI: nhận P khi P >= N — nếu N đã đối xứng thì in lại chính N (đề yêu cầu số LỚN HƠN N).
#include <bits/stdc++.h>
using namespace std;
string soi(string s) { int n = s.size(); for (int i = 0; i < n / 2; i++) s[n - 1 - i] = s[i]; return s; }
int main() {
    freopen("SODOIXUNGTIEP.INP", "r", stdin);
    freopen("SODOIXUNGTIEP.OUT", "w", stdout);
    string n; cin >> n; string p = soi(n);
    if (p >= n) { cout << p << "\n"; return 0; }
    if (n.find_first_not_of('9') == string::npos) { cout << '1' << string(n.size() - 1, '0') << '1' << "\n"; return 0; }
    int i = (n.size() - 1) / 2; while (p[i] == '9') { p[i] = '0'; i--; } p[i]++; cout << soi(p) << "\n";
}
