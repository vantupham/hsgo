// Khung chữ — W = độ dài dòng dài nhất. Hàm canGiua(s, W): thêm (W − |s|) / 2 dấu cách bên trái, phần còn lại bên phải.
// Mỗi dòng in "* " + canGiua(s, W) + " *"; viền trên, dưới gồm W + 4 dấu *.
#include <bits/stdc++.h>
using namespace std;
string canGiua(const string& s, size_t w) {
    size_t trai = (w - s.size()) / 2, phai = w - s.size() - trai;
    return string(trai, ' ') + s + string(phai, ' ');
}
int main() {
    freopen("KHUNGCHU.INP", "r", stdin);
    freopen("KHUNGCHU.OUT", "w", stdout);
    string line; getline(cin, line); int n = stoi(line);
    vector<string> a(n);
    size_t w = 0;
    for (auto& s : a) { getline(cin, s); w = max(w, s.size()); }
    string vien(w + 4, '*');
    cout << vien << "\n";
    for (auto& s : a) cout << "* " << canGiua(s, w) << " *\n";
    cout << vien << "\n";
}
