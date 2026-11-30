// Subtask 2: xâu số A nhân với số nhỏ B < 10^9: đi từ hàng đơn vị, chữ số · B + nhớ (< 10^10, vừa long long).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHANLON.INP", "r", stdin);
    freopen("NHANLON.OUT", "w", stdout);
    string a, bs; cin >> a >> bs;
    long long b = stoll(bs);
    if (b == 0 || a == "0") { cout << "0\n"; return 0; }
    string s; long long nho = 0;
    for (int i = (int)a.size() - 1; i >= 0; i--) { long long t = (a[i] - '0') * b + nho; s += char('0' + t % 10); nho = t / 10; }
    while (nho) { s += char('0' + nho % 10); nho /= 10; }
    reverse(s.begin(), s.end());
    cout << s << "\n";
}
