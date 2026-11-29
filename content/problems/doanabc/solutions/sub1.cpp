// Subtask 1: với mỗi l, mở rộng r tới khi đủ ba chữ; mọi r' >= r cũng đủ, cộng n − r. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANABC.INP", "r", stdin);
    freopen("DOANABC.OUT", "w", stdout);
    string s; cin >> s; int n = s.size(); long long ans = 0;
    for (int l = 0; l < n; l++) {
        bool seen[3] = {false, false, false};
        for (int r = l; r < n; r++) {
            if (s[r] >= 'a' && s[r] <= 'c') seen[s[r] - 'a'] = true;
            if (seen[0] && seen[1] && seen[2]) { ans += n - r; break; }
        }
    }
    cout << ans << "\n";
}
