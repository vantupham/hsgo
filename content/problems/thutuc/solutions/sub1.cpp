// Subtask 1: thủ tục 1 không gọi thủ tục nào — chỉ cần cộng các bước của nó.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THUTUC.INP", "r", stdin);
    freopen("THUTUC.OUT", "w", stdout);
    int m, k; cin >> m >> k; long long x = 0, y = 0;
    for (int i = 0; i < k; i++) { string t; cin >> t; if (t == "U") y++; else if (t == "D") y--; else if (t == "R") x++; else if (t == "L") x--; }
    const long long M = 1000000007; cout << (x % M + M) % M << " " << (y % M + M) % M << "\n";
}
