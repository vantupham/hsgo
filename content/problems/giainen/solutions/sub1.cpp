// Subtask 1: mỗi số lặp chỉ có một chữ số.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAINEN.INP", "r", stdin);
    freopen("GIAINEN.OUT", "w", stdout);
    string t; cin >> t; string res;
    for (size_t i = 0; i < t.size(); i++) {
        if (i + 1 < t.size() && isdigit((unsigned char)t[i + 1])) { res.append(t[i + 1] - '0', t[i]); i++; }
        else res += t[i];
    }
    cout << res << "\n";
}
