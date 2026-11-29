// Subtask 1: chỉ có chữ thường và dấu cách, 0 <= K <= 25.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAESAR.INP", "r", stdin);
    freopen("CAESAR.OUT", "w", stdout);
    long long K; cin >> K;
    string s; getline(cin, s); getline(cin, s);      // getline đầu bỏ phần còn lại của dòng chứa K
    for (char& c : s) if (c != ' ') c = 'a' + (c - 'a' + K) % 26;
    cout << s << "\n";
}
