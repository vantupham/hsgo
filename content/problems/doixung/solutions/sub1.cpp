// Subtask 1: thử mọi hoán vị theo thứ tự từ điển (next_permutation), hoán vị đối xứng đầu tiên là nhỏ nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXUNG.INP", "r", stdin);
    freopen("DOIXUNG.OUT", "w", stdout);
    string s; cin >> s;
    sort(s.begin(), s.end());
    do {
        if (equal(s.begin(), s.end(), s.rbegin())) { cout << s << "\n"; return 0; }
    } while (next_permutation(s.begin(), s.end()));
    cout << "KHONG\n";
}
