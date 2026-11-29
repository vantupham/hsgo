// Mật mã dịch vòng — đưa K về 0..25 bằng ((K % 26) + 26) % 26 (K có thể âm),
// rồi dịch chữ thường trong a..z, chữ hoa trong A..Z; ký tự khác giữ nguyên.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAESAR.INP", "r", stdin);
    freopen("CAESAR.OUT", "w", stdout);
    string line; getline(cin, line);
    long long K = stoll(line);
    int k = (int)(((K % 26) + 26) % 26);
    string s; getline(cin, s);
    for (char& c : s) {
        if (c >= 'a' && c <= 'z') c = 'a' + (c - 'a' + k) % 26;
        else if (c >= 'A' && c <= 'Z') c = 'A' + (c - 'A' + k) % 26;
    }
    cout << s << "\n";
}
