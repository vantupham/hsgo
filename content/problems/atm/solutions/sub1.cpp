// Subtask 1: chỉ có lệnh gửi (G) và xem số dư (S).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ATM.INP", "r", stdin);
    freopen("ATM.OUT", "w", stdout);
    long long bal; cin >> bal;
    string c;
    while (cin >> c) {
        if (c == "S") cout << bal << "\n";
        else { long long x; cin >> x; bal += x; cout << "OK " << bal << "\n"; }
    }
}
