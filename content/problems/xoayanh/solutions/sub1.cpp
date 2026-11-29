// Subtask 1: thực hiện lần lượt từng thao tác trên cả ảnh.
#include <bits/stdc++.h>
using namespace std;
typedef vector<string> Img;
Img rotR(const Img& a) { int r = a.size(), c = a[0].size(); Img b(c, string(r, ' ')); for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) b[j][r - 1 - i] = a[i][j]; return b; }
Img rotL(const Img& a) { int r = a.size(), c = a[0].size(); Img b(c, string(r, ' ')); for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) b[c - 1 - j][i] = a[i][j]; return b; }
int main() {
    freopen("XOAYANH.INP", "r", stdin);
    freopen("XOAYANH.OUT", "w", stdout);
    int r, c; cin >> r >> c; Img a(r); for (auto& s : a) cin >> s;
    string ops; cin >> ops;
    for (char o : ops) {
        if (o == 'R') a = rotR(a);
        else if (o == 'L') a = rotL(a);
        else if (o == 'H') { for (auto& s : a) reverse(s.begin(), s.end()); }
        else reverse(a.begin(), a.end());
    }
    for (auto& s : a) cout << s << '\n';
}
