// Subtask 1: hai con trỏ — duyệt T, khớp lần lượt từng ký tự của từ. O(|T|) mỗi từ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XAUCON.INP", "r", stdin);
    freopen("XAUCON.OUT", "w", stdout);
    string t; int n; cin >> t >> n; int ans = 0;
    for (int k = 0; k < n; k++) {
        string w; cin >> w; size_t j = 0;
        for (size_t i = 0; i < t.size() && j < w.size(); i++) if (t[i] == w[j]) j++;
        ans += j == w.size();
    }
    cout << ans << "\n";
}
