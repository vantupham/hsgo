// LỜI GIẢI SAI: tính lần lượt từ trái sang phải, không ưu tiên phép nhân (2+3*4 thành 20).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007;
int main() {
    freopen("BIEUTHUC.INP", "r", stdin);
    freopen("BIEUTHUC.OUT", "w", stdout);
    string s; cin >> s; ll r = 0; char op = '+'; size_t i = 0;
    while (i < s.size()) { ll x = 0; while (i < s.size() && isdigit((unsigned char)s[i])) x = x * 10 + (s[i++] - '0'); x %= M;
        r = op == '+' ? (r + x) % M : op == '-' ? (r - x) % M : r * x % M; if (i < s.size()) op = s[i++]; }
    cout << (r % M + M) % M << "\n";
}
