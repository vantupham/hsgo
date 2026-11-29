// Subtask 2: làm trên xâu nhưng tăng chữ số cuối mà KHÔNG nhớ — chỉ đúng khi chữ số đó không phải 9.
// (Với 9.96 làm tròn 1 chữ số, chữ số '9' + 1 thành ký tự ':' — sai ở subtask 3.)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LAMTRON.INP", "r", stdin);
    freopen("LAMTRON.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) {
        string x; int k; cin >> x >> k;
        size_t p = x.find('.');
        string I = x.substr(0, p), F = p == string::npos ? "" : x.substr(p + 1);
        if ((int)F.size() < k + 1) F += string(k + 1 - F.size(), '0');
        string s = I + F.substr(0, k);
        if (F[k] >= '5') s.back()++;
        if (k == 0) cout << s << "\n";
        else cout << s.substr(0, s.size() - k) << "." << s.substr(s.size() - k) << "\n";
    }
}
