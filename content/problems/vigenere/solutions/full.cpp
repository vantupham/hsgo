// Mật mã Vigenère — dùng lại hàm dịch một ký tự của mật mã dịch vòng: dich(c, k) dịch chữ cái c đi k vị trí.
// Chữ cái thứ j của văn bản (chỉ đếm chữ cái) dùng chữ thứ j mod |khóa| của khóa. Giải mã = dịch ngược (26 − k).
#include <bits/stdc++.h>
using namespace std;
char dich(char c, int k) {
    if (c >= 'a' && c <= 'z') return 'a' + (c - 'a' + k) % 26;
    if (c >= 'A' && c <= 'Z') return 'A' + (c - 'A' + k) % 26;
    return c;
}
string vigenere(const string& s, const string& key, bool giaiMa) {
    string r = s; size_t j = 0;
    for (char& c : r) {
        if (!isalpha((unsigned char)c)) continue;          // ký tự khác không dùng tới khóa
        int k = key[j % key.size()] - 'a';
        c = dich(c, giaiMa ? (26 - k) % 26 : k);
        j++;
    }
    return r;
}
int main() {
    freopen("VIGENERE.INP", "r", stdin);
    freopen("VIGENERE.OUT", "w", stdout);
    string mode, key, s;
    getline(cin, mode); getline(cin, key); getline(cin, s);
    cout << vigenere(s, key, mode == "D") << "\n";
}
