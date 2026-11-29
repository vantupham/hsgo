// Kiểm tra mật khẩu — đọc cả dòng bằng getline (mật khẩu có thể chứa dấu cách).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MATKHAU.INP", "r", stdin);
    freopen("MATKHAU.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    string s;
    getline(cin, s);                    // bỏ phần còn lại của dòng chứa Q (ký tự xuống dòng)
    while (q--) {
        getline(cin, s);
        if (!s.empty() && s.back() == '\r') s.pop_back();   // file soạn trên Windows
        bool lo = false, up = false, dg = false, sp = false;
        for (unsigned char c : s) {
            if (islower(c)) lo = true;
            else if (isupper(c)) up = true;
            else if (isdigit(c)) dg = true;
            else if (c != ' ') sp = true;
        }
        cout << (s.size() >= 8) + lo + up + dg + sp << '\n';
    }
}
