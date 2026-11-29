// Subtask 1: thử mọi đoạn con, kiểm tra đối xứng trực tiếp. O(N^3).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXUNGDAI.INP", "r", stdin);
    freopen("DOIXUNGDAI.OUT", "w", stdout);
    string s; cin >> s; int n = s.size(), best = 0;
    for (int i = 0; i < n; i++)
        for (int j = i; j < n; j++) {
            bool ok = true;
            for (int l = i, r = j; l < r; l++, r--) if (s[l] != s[r]) { ok = false; break; }
            if (ok) best = max(best, j - i + 1);
        }
    cout << best << "\n";
}
