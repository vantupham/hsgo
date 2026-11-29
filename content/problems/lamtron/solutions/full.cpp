// Làm tròn số — làm việc hoàn toàn trên xâu (không dùng double: 2.5 hay 0.125 không làm tròn đúng).
//   congMot(s): cộng 1 vào một xâu chữ số, có nhớ; nếu nhớ ra ngoài thì thêm '1' ở đầu (999 -> 1000).
// Cách làm: tách phần nguyên I và phần thập phân F; thêm '0' vào F cho đủ K + 1 chữ số.
// Ghép s = I + K chữ số đầu của F (bỏ dấu chấm). Nếu chữ số thứ K + 1 >= '5' thì congMot(s).
// Cuối cùng đặt lại dấu chấm trước K chữ số cuối của s.
#include <bits/stdc++.h>
using namespace std;
string congMot(string s) {
    int i = (int)s.size() - 1;
    while (i >= 0 && s[i] == '9') { s[i] = '0'; i--; }
    if (i < 0) s = "1" + s; else s[i]++;
    return s;
}
string lamTron(const string& x, int k) {
    size_t p = x.find('.');
    string I = x.substr(0, p), F = p == string::npos ? "" : x.substr(p + 1);
    if ((int)F.size() < k + 1) F += string(k + 1 - F.size(), '0');
    string s = I + F.substr(0, k);
    if (F[k] >= '5') s = congMot(s);
    if (k == 0) return s;
    return s.substr(0, s.size() - k) + "." + s.substr(s.size() - k);
}
int main() {
    freopen("LAMTRON.INP", "r", stdin);
    freopen("LAMTRON.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) { string x; int k; cin >> x >> k; cout << lamTron(x, k) << "\n"; }
}
