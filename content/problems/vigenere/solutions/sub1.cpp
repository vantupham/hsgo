// Subtask 1: chỉ mã hóa.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VIGENERE.INP", "r", stdin);
    freopen("VIGENERE.OUT", "w", stdout);
    string mode, key, s; getline(cin, mode); getline(cin, key); getline(cin, s); size_t j = 0;
    for (char& c : s) { int k = key[j % key.size()] - 'a';
        if (c >= 'a' && c <= 'z') { c = 'a' + (c - 'a' + k) % 26; j++; } else if (c >= 'A' && c <= 'Z') { c = 'A' + (c - 'A' + k) % 26; j++; } }
    cout << s << "\n";
}
