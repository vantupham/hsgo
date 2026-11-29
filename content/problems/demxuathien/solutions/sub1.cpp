// Subtask 1: so sánh P với mọi đoạn của T. O(|T| · |P|).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMXUATHIEN.INP", "r", stdin);
    freopen("DEMXUATHIEN.OUT", "w", stdout);
    string t, p; cin >> t >> p;
    int ans = 0;
    for (size_t i = 0; i + p.size() <= t.size(); i++) if (t.compare(i, p.size(), p) == 0) ans++;
    cout << ans << "\n";
}
