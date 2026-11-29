// Đếm đoạn đảo chữ — cửa sổ trượt độ dài |S| trên T.
// diff[c] = (số lần c trong cửa sổ) − (số lần c trong S); bad = số chữ c có diff[c] != 0.
// Trượt sang phải: thêm 1 ký tự, bớt 1 ký tự, cập nhật bad trong O(1). Cửa sổ là đảo chữ khi bad = 0.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ANAGRAM.INP", "r", stdin);
    freopen("ANAGRAM.OUT", "w", stdout);
    string s, t; cin >> s >> t;
    int m = s.size(), n = t.size();
    if (m > n) { cout << 0 << "\n"; return 0; }
    int diff[26] = {0}, bad = 0;
    auto change = [&](int c, int d) {
        if (diff[c] == 0) bad++;
        diff[c] += d;
        if (diff[c] == 0) bad--;
    };
    for (char c : s) change(c - 'a', -1);
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        change(t[i] - 'a', +1);
        if (i >= m) change(t[i - m] - 'a', -1);
        if (i >= m - 1 && bad == 0) ans++;
    }
    cout << ans << "\n";
}
