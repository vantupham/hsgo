// LỜI GIẢI SAI: chỉ số khóa tăng ở MỌI ký tự (kể cả dấu cách, dấu câu), không chỉ ở chữ cái.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VIGENERE.INP", "r", stdin);
    freopen("VIGENERE.OUT", "w", stdout);
    string mode, key, s; getline(cin, mode); getline(cin, key); getline(cin, s);
    for (size_t j = 0; j < s.size(); j++) { char& c = s[j]; int k = key[j % key.size()] - 'a'; if (mode == "D") k = (26 - k) % 26;
        if (c >= 'a' && c <= 'z') c = 'a' + (c - 'a' + k) % 26; else if (c >= 'A' && c <= 'Z') c = 'A' + (c - 'A' + k) % 26; }
    cout << s << "\n";
}
