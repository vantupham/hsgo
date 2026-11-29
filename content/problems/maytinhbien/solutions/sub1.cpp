// Subtask 1: vế phải chỉ có một hạng tử.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAYTINHBIEN.INP", "r", stdin);
    freopen("MAYTINHBIEN.OUT", "w", stdout);
    map<string, long long> b; int n; cin >> n;
    while (n--) { string a, c, d; cin >> a >> c;
        if (a == "print") { cout << b[c] << "\n"; continue; }
        cin >> d; b[a] = isdigit((unsigned char)d[0]) ? stoll(d) % 1000000007 : b[d]; }
}
