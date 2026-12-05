// LỜI GIẢI SAI: lấy lower_bound(p) mà không kiểm tra tên đó có bắt đầu bằng p không — in nhầm tên đứng sau p trong từ điển.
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
            auto it = m.lower_bound(ten);
            if (it != m.end()) out += it->first + " " + it->second + "\n";
            else out += "-1\n";
        }
    }
    cout << out;
}
