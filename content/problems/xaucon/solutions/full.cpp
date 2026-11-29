// Xâu con không liên tiếp — bảng nxt[i][c] = vị trí nhỏ nhất j >= i có T[j] = c (|T| nếu không có).
// Kiểm tra một từ: bắt đầu từ pos = 0, mỗi ký tự c nhảy tới nxt[pos][c] + 1. Mỗi ký tự O(1).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XAUCON.INP", "r", stdin);
    freopen("XAUCON.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    string t; int n; cin >> t >> n;
    int m = t.size();
    vector<array<int, 26>> nxt(m + 1);
    nxt[m].fill(m);
    for (int i = m - 1; i >= 0; i--) { nxt[i] = nxt[i + 1]; nxt[i][t[i] - 'a'] = i; }
    int ans = 0;
    for (int k = 0; k < n; k++) {
        string w; cin >> w;
        int pos = 0; bool ok = true;
        for (char c : w) {
            if (pos > m || nxt[pos][c - 'a'] == m) { ok = false; break; }
            pos = nxt[pos][c - 'a'] + 1;
        }
        ans += ok;
    }
    cout << ans << "\n";
}
