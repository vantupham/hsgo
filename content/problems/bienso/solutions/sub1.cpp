// Subtask 1: xâu dài đúng 10 — chỉ có thể hợp lệ ở dạng AAB-CCC.CC (dạng có seri phụ dài 9 hoặc 11).
// Kiểm tra từng vị trí cố định.
#include <bits/stdc++.h>
using namespace std;
bool d(char c) { return c >= '0' && c <= '9'; }
int main() {
    freopen("BIENSO.INP", "r", stdin);
    freopen("BIENSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) {
        string s; cin >> s;
        bool ok = s.size() == 10 && d(s[0]) && d(s[1]) && (s[0] - '0') * 10 + (s[1] - '0') >= 11
               && s[2] >= 'A' && s[2] <= 'Z' && !strchr("IOQW", s[2]) && s[3] == '-'
               && d(s[4]) && d(s[5]) && d(s[6]) && s[7] == '.' && d(s[8]) && d(s[9])
               && !(s[4] == '0' && s[5] == '0' && s[6] == '0' && s[8] == '0' && s[9] == '0');
        puts(ok ? "CO" : "KHONG");
    }
}
