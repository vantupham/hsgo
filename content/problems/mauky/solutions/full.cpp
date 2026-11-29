// Khớp mẫu — '?' khớp đúng một ký tự bất kỳ, '*' (nhiều nhất một) khớp một xâu bất kỳ, kể cả rỗng.
// Không có '*': từ phải dài bằng mẫu và khớp từng vị trí.
// Có '*': mẫu = pre + '*' + suf. Từ khớp khi |w| >= |pre| + |suf| (hai phần không được chồng lên nhau),
//         pre khớp đầu từ và suf khớp cuối từ.
#include <bits/stdc++.h>
using namespace std;
string p;
bool eq(const string& w, size_t wp, size_t pp, size_t len) {
    for (size_t i = 0; i < len; i++) if (p[pp + i] != '?' && p[pp + i] != w[wp + i]) return false;
    return true;
}
int main() {
    freopen("MAUKY.INP", "r", stdin);
    freopen("MAUKY.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> p >> n;
    size_t star = p.find('*');
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string w; cin >> w;
        bool ok;
        if (star == string::npos) ok = w.size() == p.size() && eq(w, 0, 0, p.size());
        else {
            size_t pre = star, suf = p.size() - star - 1;
            ok = w.size() >= pre + suf && eq(w, 0, 0, pre) && eq(w, w.size() - suf, star + 1, suf);
        }
        ans += ok;
    }
    cout << ans << "\n";
}
