// Subtask 1: thử mọi thứ tự ghép (N <= 8: 40320 cách), giữ xâu lớn nhất. Mọi cách ghép có cùng độ dài nên so như xâu được.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GHEPSO.INP", "r", stdin);
    freopen("GHEPSO.OUT", "w", stdout);
    int n; cin >> n; vector<string> a(n); for (auto& s : a) cin >> s;
    sort(a.begin(), a.end());
    string best;
    do { string r; for (auto& s : a) r += s; if (r > best) best = r; } while (next_permutation(a.begin(), a.end()));
    if (best[0] == '0') best = "0";
    cout << best << "\n";
}
