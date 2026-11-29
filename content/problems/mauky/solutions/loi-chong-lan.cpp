// LỜI GIẢI SAI: kiểm tra pre ở đầu và suf ở cuối nhưng quên điều kiện |w| >= |pre| + |suf|,
// nên mẫu ab*ba khớp nhầm từ aba (hai phần dùng chung chữ b ở giữa).
#include <bits/stdc++.h>
using namespace std;
string p;
bool eq(const string& w, size_t wp, size_t pp, size_t len) { for (size_t i = 0; i < len; i++) if (p[pp + i] != '?' && p[pp + i] != w[wp + i]) return false; return true; }
int main() {
    freopen("MAUKY.INP", "r", stdin);
    freopen("MAUKY.OUT", "w", stdout);
    int n; cin >> p >> n; size_t star = p.find('*'); int ans = 0;
    for (int i = 0; i < n; i++) { string w; cin >> w; bool ok;
        if (star == string::npos) ok = w.size() == p.size() && eq(w, 0, 0, p.size());
        else { size_t pre = star, suf = p.size() - star - 1; ok = w.size() >= pre && w.size() >= suf && eq(w, 0, 0, pre) && eq(w, w.size() - suf, star + 1, suf); }
        ans += ok; }
    cout << ans << "\n";
}
