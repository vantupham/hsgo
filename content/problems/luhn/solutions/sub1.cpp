// Subtask 1: chỉ kiểm tra, không có dấu '?'.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LUHN.INP", "r", stdin);
    freopen("LUHN.OUT", "w", stdout);
    int n; cin >> n;
    while (n--) {
        string s; cin >> s; int sum = 0;
        for (int i = (int)s.size() - 1, k = 0; i >= 0; i--, k++) { int d = s[i] - '0'; if (k % 2) { d *= 2; if (d > 9) d -= 9; } sum += d; }
        cout << (sum % 10 == 0 ? "DUNG" : "SAI") << "\n";
    }
}
