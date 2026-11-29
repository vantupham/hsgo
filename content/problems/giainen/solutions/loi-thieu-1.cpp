// LỜI GIẢI SAI: chữ cái không kèm số bị coi là lặp 0 lần (bị mất).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAINEN.INP", "r", stdin);
    freopen("GIAINEN.OUT", "w", stdout);
    string t; cin >> t; string res;
    for (size_t i = 0; i < t.size();) { char c = t[i++]; long long k = 0;
        while (i < t.size() && isdigit((unsigned char)t[i])) { k = k * 10 + (t[i] - '0'); i++; }
        res.append(k, c); }
    cout << res << "\n";
}
