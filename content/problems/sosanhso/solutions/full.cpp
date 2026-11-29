// So sánh số lớn — tách dấu, bỏ các số 0 ở đầu; số 0 (kể cả "-000") không có dấu.
// Cùng dấu: so giá trị tuyệt đối theo độ dài trước, cùng độ dài thì so như xâu; số âm thì đảo kết quả.
#include <bits/stdc++.h>
using namespace std;
void parse(const string& s, int& sign, string& d) {
    size_t i = 0; sign = 1;
    if (s[0] == '-') { sign = -1; i = 1; }
    while (i < s.size() && s[i] == '0') i++;
    d = s.substr(i);
    if (d.empty()) sign = 0;                       // số 0
}
int main() {
    freopen("SOSANHSO.INP", "r", stdin);
    freopen("SOSANHSO.OUT", "w", stdout);
    string a, b; cin >> a >> b;
    int sa, sb; string da, db;
    parse(a, sa, da); parse(b, sb, db);
    int c;
    if (sa != sb) c = sa < sb ? -1 : 1;
    else if (sa == 0) c = 0;
    else {
        int abs = da.size() != db.size() ? (da.size() < db.size() ? -1 : 1) : (da < db ? -1 : da > db ? 1 : 0);
        c = abs * sa;
    }
    cout << (c < 0 ? "<" : c > 0 ? ">" : "=") << "\n";
}
