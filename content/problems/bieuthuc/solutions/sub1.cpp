// Subtask 1: chỉ có + và −. Cộng/trừ lần lượt, cuối cùng đưa về [0, M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007;
int main() {
    freopen("BIEUTHUC.INP", "r", stdin);
    freopen("BIEUTHUC.OUT", "w", stdout);
    string s; cin >> s; ll sum = 0; int sign = 1; size_t i = 0;
    while (i < s.size()) {
        ll x = 0; while (i < s.size() && isdigit((unsigned char)s[i])) x = x * 10 + (s[i++] - '0');
        sum = (sum + sign * x) % M;
        if (i < s.size()) sign = s[i++] == '+' ? 1 : -1;
    }
    cout << (sum % M + M) % M << "\n";
}
