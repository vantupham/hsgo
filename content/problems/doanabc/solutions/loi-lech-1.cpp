// LỜI GIẢI SAI: cộng min(last) thay vì min(last) + 1 — quên rằng vị trí đánh số từ 0.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANABC.INP", "r", stdin);
    freopen("DOANABC.OUT", "w", stdout);
    string s; cin >> s; long long last[3] = {-1, -1, -1}, ans = 0;
    for (long long r = 0; r < (long long)s.size(); r++) { if (s[r] >= 'a' && s[r] <= 'c') last[s[r] - 'a'] = r; long long m = min({last[0], last[1], last[2]}); if (m >= 0) ans += m; }
    cout << ans << "\n";
}
