// Subtask 1: chỉ có một chữ số.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LED7.INP", "r", stdin);
    freopen("LED7.OUT", "w", stdout);
    const string MAU[10] = {"####.##.##.####", "..#..#..#..#..#", "###..#####..###", "###..####..####", "#.##.####..#..#",
                            "####..###..####", "####..####.####", "###..#..#..#..#", "####.#####.####", "####.####..####"};
    int k; cin >> k; string s, x; for (int r = 0; r < 5; r++) { cin >> x; s += x.substr(0, 3); }
    for (int d = 0; d < 10; d++) if (s == MAU[d]) { cout << d << "\n"; return 0; }
    cout << "?\n";
}
