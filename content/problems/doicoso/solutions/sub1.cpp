// Subtask 1: chỉ có cơ số 2 và 10, mọi chữ số đều là 0..9.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICOSO.INP", "r", stdin);
    freopen("DOICOSO.OUT", "w", stdout);
    int a, b; string x; cin >> a >> b >> x;
    long long v = 0;
    for (char c : x) v = v * a + (c - '0');
    string r;
    do { r += char('0' + v % b); v /= b; } while (v > 0);
    reverse(r.begin(), r.end());
    cout << r << "\n";
}
