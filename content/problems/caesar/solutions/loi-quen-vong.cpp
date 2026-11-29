// LỜI GIẢI SAI: cộng thẳng K vào mã ký tự, quên quay vòng về 'a' khi vượt 'z'.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAESAR.INP", "r", stdin);
    freopen("CAESAR.OUT", "w", stdout);
    long long K; cin >> K; string s; getline(cin, s); getline(cin, s);
    for (char& c : s) if (c != ' ') c = c + K;
    cout << s << "\n";
}
