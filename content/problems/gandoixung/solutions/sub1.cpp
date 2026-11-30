// Subtask 1: thử xóa từng ký tự (và thử không xóa), kiểm tra đối xứng. O(n²) mỗi xâu.
#include <bits/stdc++.h>
using namespace std;
bool dx(const string& s) { return equal(s.begin(), s.end(), s.rbegin()); }
int main() {
    freopen("GANDOIXUNG.INP", "r", stdin);
    freopen("GANDOIXUNG.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) {
        string s; cin >> s;
        bool ok = dx(s);
        for (size_t k = 0; k < s.size() && !ok; k++) ok = dx(s.substr(0, k) + s.substr(k + 1));
        cout << (ok ? "CO" : "KHONG") << "\n";
    }
}
