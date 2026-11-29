// Subtask 1: xét mọi cặp (i, j), i < j. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUDAONGUOC.INP", "r", stdin);
    freopen("TUDAONGUOC.OUT", "w", stdout);
    int n; cin >> n; vector<string> w(n), r(n);
    for (int i = 0; i < n; i++) { cin >> w[i]; r[i] = string(w[i].rbegin(), w[i].rend()); }
    long long ans = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) ans += w[i] == r[j];
    cout << ans << "\n";
}
