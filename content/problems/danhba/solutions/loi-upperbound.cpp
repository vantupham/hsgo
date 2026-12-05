// LỜI GIẢI SAI: tìm bằng upper_bound(p) thay vì lower_bound(p) — nếu có tên đúng bằng p thì tên đó bị bỏ qua.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DANHBA.INP", "r", stdin);
    freopen("DANHBA.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    map<string, string> m;
    string lenh, ten, so, out;
    while (q--) {
        cin >> lenh >> ten;
        if (lenh == "THEM") { cin >> so; m[ten] = so; }
        else if (lenh == "XOA") m.erase(ten);
        else {
            auto it = m.upper_bound(ten);
            if (it != m.end() && it->first.compare(0, ten.size(), ten) == 0) out += it->first + " " + it->second + "\n";
            else out += "-1\n";
        }
    }
    cout << out;
}
