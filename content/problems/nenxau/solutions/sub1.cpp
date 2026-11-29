// Subtask 1: đúng, nhưng nối xâu bằng res = res + ... — mỗi lần tạo một xâu mới, tổng O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NENXAU.INP", "r", stdin);
    freopen("NENXAU.OUT", "w", stdout);
    string s; cin >> s; string res;
    for (size_t i = 0; i < s.size();) {
        size_t j = i; while (j < s.size() && s[j] == s[i]) j++;
        string piece(1, s[i]); if (j - i > 1) piece += to_string(j - i);
        res = res + piece;
        i = j;
    }
    cout << res << "\n";
}
