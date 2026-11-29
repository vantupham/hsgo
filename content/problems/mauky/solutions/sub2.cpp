// Subtask 1-2: có '?' nhưng không có '*'.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAUKY.INP", "r", stdin);
    freopen("MAUKY.OUT", "w", stdout);
    string p; int n; cin >> p >> n; int ans = 0;
    for (int i = 0; i < n; i++) {
        string w; cin >> w;
        bool ok = w.size() == p.size();
        for (size_t k = 0; ok && k < p.size(); k++) if (p[k] != '?' && p[k] != w[k]) ok = false;
        ans += ok;
    }
    cout << ans << "\n";
}
