// LỜI GIẢI SAI: dừng khi hết chữ số của cả hai số, quên số nhớ cuối cùng (999 + 1 thành 000).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CONGSOLON.INP", "r", stdin);
    freopen("CONGSOLON.OUT", "w", stdout);
    string a, b; cin >> a >> b; string r; int i = a.size() - 1, j = b.size() - 1, carry = 0;
    while (i >= 0 || j >= 0) { int s = carry; if (i >= 0) s += a[i--] - '0'; if (j >= 0) s += b[j--] - '0'; r += char('0' + s % 10); carry = s / 10; }
    reverse(r.begin(), r.end()); cout << r << "\n";
}
