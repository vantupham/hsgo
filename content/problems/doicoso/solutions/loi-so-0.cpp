// LỜI GIẢI SAI: vòng lặp while (v > 0) không chạy lần nào khi v = 0, nên in ra dòng trống.
#include <bits/stdc++.h>
using namespace std;
int val(char c) { return isdigit((unsigned char)c) ? c - '0' : c - 'A' + 10; }
int main() {
    freopen("DOICOSO.INP", "r", stdin);
    freopen("DOICOSO.OUT", "w", stdout);
    int a, b; string x; cin >> a >> b >> x; unsigned long long v = 0; for (char c : x) v = v * a + val(c);
    const string D = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"; string r;
    while (v > 0) { r += D[v % b]; v /= b; }
    reverse(r.begin(), r.end()); cout << r << "\n";
}
