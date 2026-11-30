// LỜI GIẢI SAI: chấp nhận mọi chữ cái in hoa làm seri, quên bốn chữ bị cấm I, O, Q, W.
#include <bits/stdc++.h>
using namespace std;
bool chuSo(const string& s, size_t i) { return i < s.size() && isdigit((unsigned char)s[i]); }
bool hopLe(const string& s) {
    if (!chuSo(s, 0) || !chuSo(s, 1) || (s[0] - '0') * 10 + (s[1] - '0') < 11) return false;
    size_t i = 2;
    if (i >= s.size() || s[i] < 'A' || s[i] > 'Z') return false;
    i++;
    if (chuSo(s, i)) { if (s[i] == '0') return false; i++; }
    if (i >= s.size() || s[i] != '-') return false;
    i++;
    string con = s.substr(i), so;
    if (con.size() == 4) so = con; else if (con.size() == 6 && con[3] == '.') so = con.substr(0, 3) + con.substr(4); else return false;
    for (char c : so) if (!isdigit((unsigned char)c)) return false;
    return so.find_first_not_of('0') != string::npos;
}
int main() {
    freopen("BIENSO.INP", "r", stdin);
    freopen("BIENSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { string s; cin >> s; puts(hopLe(s) ? "CO" : "KHONG"); }
}
