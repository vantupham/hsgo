// Subtask 1: chỉ một mã đề, không có câu bỏ trống.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHAMTRACNGHIEM.INP", "r", stdin);
    freopen("CHAMTRACNGHIEM.OUT", "w", stdout);
    int m, k; cin >> m >> k; string ma, key; cin >> ma >> key;
    for (int i = 1; i < m; i++) { string a, b; cin >> a >> b; }
    int n; cin >> n;
    while (n--) { string c, s; cin >> c >> s; int d = 0; for (int i = 0; i < k; i++) d += s[i] == key[i] ? 4 : -1; cout << d << "\n"; }
}
