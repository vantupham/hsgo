// LỜI GIẢI SAI: câu sai được 0 điểm thay vì bị trừ 1 điểm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHAMTRACNGHIEM.INP", "r", stdin);
    freopen("CHAMTRACNGHIEM.OUT", "w", stdout);
    int m, k; cin >> m >> k; map<string, string> da; for (int i = 0; i < m; i++) { string a, b; cin >> a >> b; da[a] = b; }
    int n; cin >> n; while (n--) { string c, s; cin >> c >> s; int d = 0; for (int i = 0; i < k; i++) if (s[i] == da[c][i]) d += 4; cout << d << "\n"; }
}
