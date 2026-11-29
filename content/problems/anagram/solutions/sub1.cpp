// Subtask 1: với mỗi vị trí bắt đầu, đếm lại tần suất của cả cửa sổ. O(|T| · |S|).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ANAGRAM.INP", "r", stdin);
    freopen("ANAGRAM.OUT", "w", stdout);
    string s, t; cin >> s >> t;
    int m = s.size(), n = t.size();
    array<int, 26> cs{}; for (char c : s) cs[c - 'a']++;
    long long ans = 0;
    for (int i = 0; i + m <= n; i++) {
        array<int, 26> cw{};
        for (int j = i; j < i + m; j++) cw[t[j] - 'a']++;
        if (cw == cs) ans++;
    }
    cout << ans << "\n";
}
