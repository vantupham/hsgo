// LỜI GIẢI SAI: gọi getline ngay sau cin >> q mà không bỏ ký tự xuống dòng -> dòng đầu đọc được là rỗng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MATKHAU.INP", "r", stdin);
    freopen("MATKHAU.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) {
        string s; getline(cin, s);
        bool lo = false, up = false, dg = false, sp = false;
        for (unsigned char c : s) { if (islower(c)) lo = true; else if (isupper(c)) up = true; else if (isdigit(c)) dg = true; else if (c != ' ') sp = true; }
        cout << (s.size() >= 8) + lo + up + dg + sp << '\n';
    }
}
