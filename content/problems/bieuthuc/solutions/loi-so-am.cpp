// LỜI GIẢI SAI: quên rằng % trong C++ có thể cho số âm — in ra kết quả âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007;
int main() {
    freopen("BIEUTHUC.INP", "r", stdin);
    freopen("BIEUTHUC.OUT", "w", stdout);
    string s; cin >> s; ll sum = 0, term = 0; int sign = 1; char op = '+'; size_t i = 0;
    while (i < s.size()) { ll x = 0; while (i < s.size() && isdigit((unsigned char)s[i])) x = x * 10 + (s[i++] - '0'); x %= M;
        if (op == '*') term = term * x % M; else { sum = (sum + sign * term) % M; term = x; sign = op == '+' ? 1 : -1; }
        if (i < s.size()) op = s[i++]; }
    cout << (sum + sign * term) % M << "\n";
}
