// Subtask 1: hàm tongUoc(x) duyệt mọi d < x. O(N^2).
#include <bits/stdc++.h>
using namespace std;
long long tongUoc(int x) { long long s = 0; for (int d = 1; d < x; d++) if (x % d == 0) s += d; return s; }
int main() {
    freopen("SOTHANTHIET.INP", "r", stdin);
    freopen("SOTHANTHIET.OUT", "w", stdout);
    int n; cin >> n;
    vector<long long> s(n + 1);
    for (int x = 1; x <= n; x++) s[x] = tongUoc(x);
    vector<pair<int, int>> res;
    for (int a = 1; a <= n; a++) { long long b = s[a]; if (b > a && b <= n && s[b] == a) res.push_back({a, (int)b}); }
    cout << res.size() << "\n";
    for (auto [a, b] : res) cout << a << " " << b << "\n";
}
